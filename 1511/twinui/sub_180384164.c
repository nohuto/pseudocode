/*
 * XREFs of sub_180384164 @ 0x180384164
 * Callers:
 *     sub_18037AA70 @ 0x18037AA70 (sub_18037AA70.c)
 *     sub_18037AFD0 @ 0x18037AFD0 (sub_18037AFD0.c)
 *     sub_18037B0E0 @ 0x18037B0E0 (sub_18037B0E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803770D0 @ 0x1803770D0 (sub_1803770D0.c)
 *     sub_1803803DC @ 0x1803803DC (sub_1803803DC.c)
 *     sub_18038059C @ 0x18038059C (sub_18038059C.c)
 *     sub_180382A18 @ 0x180382A18 (sub_180382A18.c)
 *     sub_1803833DC @ 0x1803833DC (sub_1803833DC.c)
 */

__int64 __fastcall sub_180384164(__int64 a1, unsigned int a2, char a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h]
  wchar_t **v17; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+60h] [rbp-10h]
  int v22; // [rsp+64h] [rbp-Ch]
  __int64 *v23; // [rsp+A8h] [rbp+38h] BYREF

  v6 = sub_1803833DC(a1);
  if ( v6 >= 0 )
  {
    v7 = sub_1803770D0(a2);
    v8 = *(_QWORD *)(a1 + 40);
    v21 = v7;
    v23 = &v13;
    v13 = 0LL;
    v14 = 0LL;
    v9 = 1;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v22 = a3 != 0 ? 2 : 0;
    if ( *(_QWORD *)(v8 + 32) )
    {
      v10 = 0;
      do
      {
        if ( v10 >= *(_DWORD *)(v8 + 20) )
          break;
        v11 = *(_QWORD *)(v8 + 32) + 16LL * v10;
        if ( *(_DWORD *)v11 == 1 )
          v9 = sub_1803803DC(&v23, v11 + 4, (__int64 *)(v11 + 8));
        ++v10;
      }
      while ( v9 );
      if ( v18 )
      {
        sub_180382A18(a1, v18, v17);
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, wchar_t **))(**(_QWORD **)(a1 + 48) + 40LL))(
               *(_QWORD *)(a1 + 48),
               a2,
               (unsigned int)v18,
               v17);
        if ( v6 >= 0 )
        {
          if ( v14 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(
                   *(_QWORD *)(a1 + 48),
                   a2,
                   (unsigned int)v14,
                   v13);
        }
      }
    }
    sub_18038059C((__int64)&v13);
  }
  return (unsigned int)v6;
}
