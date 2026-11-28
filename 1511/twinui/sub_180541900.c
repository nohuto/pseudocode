/*
 * XREFs of sub_180541900 @ 0x180541900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 *     sub_18053F2F4 @ 0x18053F2F4 (sub_18053F2F4.c)
 */

__int64 __fastcall sub_180541900(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        volatile signed __int32 *a4,
        _DWORD *a5,
        ULONG a6)
{
  PVOID *v7; // rcx
  bool v8; // di
  int v9; // r8d
  volatile signed __int32 *v11; // [rsp+20h] [rbp-18h] BYREF
  bool v12; // [rsp+28h] [rbp-10h]
  volatile signed __int32 *v13; // [rsp+58h] [rbp+20h] BYREF

  v7 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x26u, (__int64)&stru_1806D6008);
    v7 = (PVOID *)RequestContext;
  }
  v13 = a4;
  if ( a4 )
  {
    _InterlockedIncrement(a4 + 13);
    v7 = (PVOID *)RequestContext;
  }
  if ( a5 && a6 == 4 )
  {
    v8 = *a5 != 0;
    if ( v7 != &RequestContext && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 5u )
      sub_1802235B4((__int64)v7[2], 0x27u, (__int64)&stru_1806D6008, v8);
    v11 = a4;
    if ( a4 )
      _InterlockedIncrement(a4 + 13);
    v9 = *((_DWORD *)a4 + 47);
    v12 = v8;
    sub_18053F2F4((__int64)v7, a2, v9, (__int64 *)&v11);
    sub_18053B1D0(&v11);
  }
  sub_18053B1D0(&v13);
  return 0LL;
}
