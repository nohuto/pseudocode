/*
 * XREFs of sub_180011CF8 @ 0x180011CF8
 * Callers:
 *     sub_180012140 @ 0x180012140 (sub_180012140.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800133F0 @ 0x1800133F0 (sub_1800133F0.c)
 *     sub_180013850 @ 0x180013850 (sub_180013850.c)
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_180039DB8 @ 0x180039DB8 (sub_180039DB8.c)
 *     sub_18003D120 @ 0x18003D120 (sub_18003D120.c)
 *     sub_18010F420 @ 0x18010F420 (sub_18010F420.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180011CF8(__int64 a1)
{
  unsigned __int64 v1; // r12
  int v2; // esi
  unsigned __int64 i; // r14
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64); // rdi
  int v7; // eax
  void (__fastcall *v8)(__int64, _QWORD, __int128 *); // rdi
  void (__fastcall *v9)(__int64, __int64, __int128 *); // rdi
  void (__fastcall *v10)(__int64, _BYTE *); // rdi
  __int64 v12[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v15[24]; // [rsp+50h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 104);
  v2 = 0;
  for ( i = 0LL; i < v1; ++i )
  {
    if ( v2 < 0 )
      break;
    v5 = *(_QWORD *)(a1 + 96);
    v12[0] = 0LL;
    v2 = sub_18003D120(v5 + 8 * i, v12);
    if ( v2 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 24LL);
      v7 = v6 == sub_1800139F0 ? sub_1800139F0(v12[0]) : v6(v12[0]);
      if ( v7 == 1 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 24LL))(v12[0]) == 4 )
      {
        v14 = 0LL;
        v8 = *(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v12[0] + 48LL);
        if ( (char *)v8 == (char *)sub_180013850 )
          sub_180013850(v12[0], 0LL, &v14);
        else
          v8(v12[0], 0LL, &v14);
        v13 = v14;
        v9 = *(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v12[0] + 96LL);
        if ( (char *)v9 == (char *)sub_18010F420 )
          sub_18010F420(v12[0], 1LL, &v13);
        else
          v9(v12[0], 1LL, &v13);
        v2 = sub_180039DB8(a1 + 56, &v13, &v13, v15);
        if ( v2 >= 0 )
        {
          v10 = *(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12[0] + 112LL);
          if ( (char *)v10 == (char *)sub_1800133F0 )
            sub_1800133F0(v12[0], v15);
          else
            v10(v12[0], v15);
        }
      }
    }
    sub_180008184(v12);
  }
  return (unsigned int)v2;
}
