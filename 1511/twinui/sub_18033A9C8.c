/*
 * XREFs of sub_18033A9C8 @ 0x18033A9C8
 * Callers:
 *     sub_180315F24 @ 0x180315F24 (sub_180315F24.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033ABD4 @ 0x18033ABD4 (sub_18033ABD4.c)
 */

__int64 __fastcall sub_18033A9C8(__int64 a1, char a2, int a3, __int64 (__fastcall ***a4)(_QWORD, void *, __int64 *))
{
  int v8; // esi
  _DWORD *v9; // r12
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  if ( *(_BYTE *)(a1 + 32) && *(_BYTE *)(a1 + 33) != a2 )
    sub_18033ABD4(a1);
  if ( !*(_BYTE *)(a1 + 32) )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v8 = (**a4)(a4, &unk_1806B7100, &v11);
    if ( v8 >= 0 )
    {
      v9 = (_DWORD *)(a1 + 36);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 248LL))(
             v11,
             *(_QWORD *)(a1 + 8),
             a1 + 36);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(
               *(_QWORD *)(a1 + 8),
               1LL,
               (unsigned int)(a2 != 0) + 1);
        if ( v8 < 0
          || (v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 200LL))(
                     v11,
                     *(_QWORD *)(a1 + 48),
                     *(_QWORD *)(a1 + 24),
                     a1 + 40),
              v8 < 0) )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 256LL))(v11, (unsigned int)*v9);
          *v9 = 0;
          *(_DWORD *)(a1 + 40) = 0;
        }
        else
        {
          sub_180050AF8((__int64 *)(a1 + 16), &v11);
          *(_BYTE *)(a1 + 32) = 1;
          *(_BYTE *)(a1 + 33) = a2;
          *(_DWORD *)(a1 + 56) = a3;
        }
      }
    }
    sub_180008184(&v11);
  }
  return (unsigned int)v8;
}
