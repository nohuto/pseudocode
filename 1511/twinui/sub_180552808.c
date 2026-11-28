/*
 * XREFs of sub_180552808 @ 0x180552808
 * Callers:
 *     sub_1805525CC @ 0x1805525CC (sub_1805525CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180552808(_QWORD *a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rax
  __int64 (__fastcall *v4)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *); // rdi
  LPVOID v5; // rax
  __int128 v7; // [rsp+38h] [rbp-29h] BYREF
  __int64 v8; // [rsp+48h] [rbp-19h]
  __int128 v9; // [rsp+58h] [rbp-9h] BYREF
  __int64 v10; // [rsp+68h] [rbp+7h]
  __int128 v11; // [rsp+78h] [rbp+17h] BYREF
  __int64 v12; // [rsp+88h] [rbp+27h]
  __int128 v13; // [rsp+98h] [rbp+37h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+47h]
  LPVOID ppv; // [rsp+C8h] [rbp+67h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1806D6D48, 0LL, 1u, &stru_1806BC670, &ppv);
  if ( v2 >= 0 )
  {
    v7 = xmmword_1806D6D68;
    v3 = *(_QWORD *)ppv;
    v8 = 0LL;
    v9 = xmmword_1806D6D68;
    v4 = *(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *))(v3 + 80);
    v10 = 0LL;
    v11 = xmmword_1806D6D68;
    v12 = 0LL;
    v13 = xmmword_1806D6D68;
    v14 = 0LL;
    v2 = v4(ppv, &v13, &v11, &v9, &v7);
    if ( v2 >= 0 )
    {
      v5 = ppv;
      ppv = 0LL;
      *a1 = v5;
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
