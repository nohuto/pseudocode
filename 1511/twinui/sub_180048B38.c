/*
 * XREFs of sub_180048B38 @ 0x180048B38
 * Callers:
 *     sub_18000A33C @ 0x18000A33C (sub_18000A33C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180048C00 @ 0x180048C00 (sub_180048C00.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     OpenProcess @ 0x18014BE32 (OpenProcess.c)
 */

__int64 __fastcall sub_180048B38(DWORD a1, _QWORD *a2)
{
  unsigned int v2; // edi
  HRESULT v4; // eax
  int v5; // ebx
  LPVOID v6; // rcx
  HANDLE v7; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  dwProcessId = a1;
  v2 = 0;
  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805FE8D0, 0LL, 0x404u, &stru_1805EF450, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 8LL;
    goto LABEL_10;
  }
  v6 = ppv;
  *a2 = 0LL;
  v5 = sub_180048C00(v6, &dwProcessId);
  if ( v5 < 0
    || ((v7 = OpenProcess(0x1000u, 0, dwProcessId), (*a2 = v7) == 0LL) ? (v5 = sub_1800B1F90()) : (v5 = 0), v5 < 0) )
  {
    v9 = (unsigned int)v5;
    v10 = 9LL;
LABEL_10:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\common\\inc\\shellinfrastructurehelpers.h", v9);
    v2 = v5;
  }
  sub_180008184((__int64 *)&ppv);
  return v2;
}
