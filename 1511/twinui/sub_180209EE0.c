/*
 * XREFs of sub_180209EE0 @ 0x180209EE0
 * Callers:
 *     sub_18021475C @ 0x18021475C (sub_18021475C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180209EE0(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, _QWORD))
{
  __int64 *v4; // r15
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp+40h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+50h] BYREF

  v11[1] = -2LL;
  v4 = (__int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = 0;
  v12 = 0LL;
  v11[0] = 0LL;
  sub_180008184((__int64 *)&v12);
  if ( (**a2)(a2, &unk_1806AAD20, &v12) >= 0 )
  {
    v6 = (__int64)v12;
    sub_180008184(v11);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, v11) >= 0 )
    {
      v10 = 0LL;
      sub_180008184(&v10);
      v5 = (**v12)(v12, &unk_1806AA5F8, &v10);
      if ( v5 >= 0 )
      {
        v14 = 0LL;
        v7 = v10;
        sub_180008184(&v14);
        v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
               v7,
               &stru_1805F5EB8,
               &v14);
        if ( v5 >= 0 )
        {
          v13 = 0LL;
          sub_180008184(&v13);
          v5 = sub_18056707C(L"StreamedFileDataRequestSync", v11[0], &v13);
          if ( v5 >= 0 )
          {
            v8 = v14;
            sub_180008184(v4);
            (*(void (__fastcall **)(__int64, __int64, void *, __int128 *, __int64 *))(*(_QWORD *)v8 + 24LL))(
              v8,
              v13,
              &unk_1806A9820,
              &xmmword_1806AAD10,
              v4);
          }
          sub_180008184(&v13);
        }
        sub_180008184(&v14);
      }
      sub_180008184(&v10);
    }
  }
  *(_DWORD *)a1 = v5;
  sub_180008184(v11);
  sub_180008184((__int64 *)&v12);
  return a1;
}
