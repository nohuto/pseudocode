/*
 * XREFs of sub_1801F1A00 @ 0x1801F1A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F219C @ 0x1801F219C (sub_1801F219C.c)
 *     sub_1801F2228 @ 0x1801F2228 (sub_1801F2228.c)
 */

__int64 __fastcall sub_1801F1A00(__int64 a1)
{
  HRESULT Service; // esi
  void *v3; // rdi
  __int64 v4; // r15
  unsigned int i; // r14d
  __int64 v6; // rdi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  void *v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+48h] [rbp-10h] BYREF
  char v12; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v13; // [rsp+98h] [rbp+40h] BYREF
  char v14; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+50h] BYREF

  ppvOut[0] = 0LL;
  sub_1800CA7D0((__int64 *)ppvOut);
  Service = IUnknown_QueryService(*(IUnknown **)(a1 - 56), &guidService, &stru_1805F6B00, ppvOut);
  if ( Service >= 0 )
  {
    v10 = 0LL;
    v3 = ppvOut[0];
    sub_180008184(&v10);
    if ( (*(int (__fastcall **)(void *, _QWORD, __int128 *, void *, __int64 *))(*(_QWORD *)v3 + 72LL))(
           v3,
           0LL,
           &xmmword_1805F5370,
           &unk_18061FBC8,
           &v10) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    v9 = 0LL;
    sub_1800CE624((__int64 *)&v9);
    Service = IUnknown_QueryService(*(IUnknown **)(a1 - 56), &stru_1806A6078, &stru_1806A9518, &v9);
    if ( Service >= 0 )
    {
      v8 = 0LL;
      sub_1800CA7D0(&v8);
      v4 = a1 - 64;
      Service = sub_1801F219C(a1 - 64, &v8);
      if ( Service >= 0 )
      {
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v13);
        for ( i = 0; i < v13; ++i )
        {
          v15 = 0LL;
          v6 = v8;
          sub_1800CA7D0(&v15);
          if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 i,
                 &unk_180608E08,
                 &v15) >= 0
            && (int)sub_1801F2228(v4, v15, &v12) >= 0
            && !v12
            && (*(unsigned int (__fastcall **)(void *, __int64, __int64, char *))(*(_QWORD *)v9 + 184LL))(
                 v9,
                 v15,
                 11LL,
                 &v14) == -2147483638
            && (v14 & 1) != 0 )
          {
            (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v9 + 184LL))(v9, v15, 10LL);
          }
          sub_1800CA7D0(&v15);
        }
      }
      sub_1800CA7D0(&v8);
    }
    sub_1800CE624((__int64 *)&v9);
    sub_180008184(&v10);
  }
  sub_1800CA7D0((__int64 *)ppvOut);
  return (unsigned int)Service;
}
