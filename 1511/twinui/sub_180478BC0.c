/*
 * XREFs of sub_180478BC0 @ 0x180478BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045DE90 @ 0x18045DE90 (sub_18045DE90.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 *     sub_18045E420 @ 0x18045E420 (sub_18045E420.c)
 *     sub_18057484C @ 0x18057484C (sub_18057484C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180478BC0(__int64 a1)
{
  __int64 *v2; // rdi
  IUnknown **v3; // rbx
  int v4; // ebx
  unsigned int v5; // r14d
  volatile signed __int32 *v6; // rdi
  unsigned int v8; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11[2]; // [rsp+38h] [rbp-38h] BYREF
  GUID fmtid; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]

  v11[1] = -2LL;
  *(_BYTE *)(a1 + 388) = 1;
  v2 = (__int64 *)(a1 + 264);
  if ( !*(_QWORD *)(a1 + 264)
    || (v3 = (IUnknown **)(a1 + 648),
        sub_180006C98((__int64 *)(a1 + 648), (__int64 *)(a1 + 264)),
        sub_180008184(v2),
        v4 = sub_18045DEE4(a1, *v3),
        v4 < 0) )
  {
    v11[0] = 0LL;
    sub_180008184(v11);
    v4 = sub_1800596A4((__int64)L"Windows.ContactPicker", 0LL, (__int64)&unk_1805FE980, v11);
    if ( v4 >= 0 )
    {
      fmtid = rpkey.fmtid;
      v13 = 0x10000000ALL;
      v9 = 0LL;
      sub_18008C238(&v9);
      v4 = sub_18057484C(v11[0], &fmtid, 1LL, &v9);
      if ( v4 >= 0 )
      {
        v8 = 0;
        if ( (*(int (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v8) >= 0
          && v8 )
        {
          v10 = 0LL;
          v4 = -2147467259;
          v5 = 0;
          do
          {
            if ( v5 >= v8 )
              break;
            v6 = v9;
            sub_180008184(&v10);
            v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   v5,
                   &unk_180621F00,
                   &v10);
            if ( v4 >= 0 )
              v4 = sub_18045DE90(a1, v10);
            ++v5;
          }
          while ( v4 < 0 );
          sub_180008184(&v10);
        }
        else
        {
          v4 = -2147467259;
        }
      }
      sub_18008C238(&v9);
    }
    sub_180008184(v11);
    if ( v4 < 0 )
      v4 = sub_18045E420(a1);
  }
  *(_BYTE *)(a1 + 388) = 0;
  return (unsigned int)v4;
}
