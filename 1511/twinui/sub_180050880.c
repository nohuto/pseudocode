/*
 * XREFs of sub_180050880 @ 0x180050880
 * Callers:
 *     sub_18004F35C @ 0x18004F35C (sub_18004F35C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180050880(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  LPVOID v11; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v4 = CoCreateInstance(&stru_1805F5E78, 0LL, 4u, &stru_1805F5E88, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 66LL, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v4);
    goto LABEL_5;
  }
  v10 = 0LL;
  v6 = VE_CreateApplicationInformation(a1, &v10);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = 69LL;
LABEL_9:
    sub_1800E45D0(retaddr, v8, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v6);
    goto LABEL_4;
  }
  v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, _QWORD *))(*(_QWORD *)v11 + 56LL))(
         v11,
         v10,
         &pszDefault,
         a2);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = 71LL;
    goto LABEL_9;
  }
LABEL_4:
  sub_180008184(&v10);
LABEL_5:
  sub_180008184((__int64 *)&v11);
  return v5;
}
