/*
 * XREFs of sub_180598E18 @ 0x180598E18
 * Callers:
 *     sub_180598930 @ 0x180598930 (sub_180598930.c)
 *     sub_180598A64 @ 0x180598A64 (sub_180598A64.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180598E18(HWND a1, IUnknown *a2)
{
  char v3; // r14
  void *v4; // rdi
  BOOL v5; // eax
  unsigned int v6; // r15d
  void *v7; // rdi
  int v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  void *v12; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  void *v15; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+48h] BYREF
  BOOL pfProtected; // [rsp+A0h] [rbp+50h] BYREF
  BOOL i; // [rsp+A8h] [rbp+58h] BYREF

  pfProtected = 0;
  DRMIsWindowProtected(a1, &pfProtected);
  ppvOut = 0LL;
  v3 = 1;
  if ( !a2
    || (sub_1800CA7D0((__int64 *)&ppvOut), IUnknown_QueryService(a2, &guidService, &stru_1805F6B00, &ppvOut) < 0)
    || (v16 = 0, (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v16) < 0) )
  {
LABEL_25:
    if ( pfProtected )
      v3 = 0;
    goto LABEL_27;
  }
  if ( (unsigned int)WinSqmIsOptedIn() && v16 > 1 )
    WinSqmIncrementDWORD(0LL, 11122LL, 1LL);
  if ( pfProtected )
  {
    v15 = 0LL;
    sub_180008184((__int64 *)&v15);
    if ( IUnknown_QueryService(a2, &stru_1806A61D8, &stru_1806087F8, &v15) >= 0 )
    {
      v14 = 0LL;
      v12 = 0LL;
      sub_1800CA7D0((__int64 *)&v12);
      if ( IUnknown_QueryService(a2, &stru_1805EF3B8, &stru_1805EED90, &v12) >= 0 )
      {
        v9 = 0;
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v12 + 80LL))(v12, &v9) >= 0 )
        {
          if ( v9 )
          {
            v4 = v12;
            sub_180008184(&v14);
            (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v4 + 152LL))(v4, &v14);
          }
        }
      }
      v5 = 0;
      v6 = 0;
      for ( i = 0; v6 < v16; ++v6 )
      {
        if ( v5 )
          break;
        v7 = ppvOut;
        v11 = 0LL;
        sub_180008184(&v11);
        if ( (*(int (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, v6, &v11) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 48LL))(v11, &v9) >= 0
          && v9
          && (!v14
           || (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 96LL))(v11, v14, &v10) >= 0 && !v10) )
        {
          (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)v15 + 24LL))(v15, v11, &i);
        }
        sub_180008184(&v11);
        v5 = i;
      }
      pfProtected = v5;
      sub_1800CA7D0((__int64 *)&v12);
      sub_180008184(&v14);
    }
    sub_180008184((__int64 *)&v15);
    goto LABEL_25;
  }
LABEL_27:
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v3;
}
