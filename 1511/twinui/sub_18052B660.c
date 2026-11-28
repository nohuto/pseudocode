/*
 * XREFs of sub_18052B660 @ 0x18052B660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052B660(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v13; // [rsp+20h] [rbp-20h] BYREF
  int (__fastcall ***v14)(_QWORD, _DWORD *, __int64 *); // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+70h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 88);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v4 + 24LL))(*(_QWORD *)(a1 + 88), &v17);
    v9 = 0;
    if ( v17 )
    {
      while ( 1 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v10 = *(_QWORD *)(a1 + 88);
        sub_180008184((__int64 *)&v14);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, int (__fastcall ****)(_QWORD, _DWORD *, __int64 *)))(*(_QWORD *)v10 + 32LL))(
               v10,
               v9,
               &unk_180626068,
               &v14) >= 0 )
        {
          v11 = (__int64)v14;
          sub_1800CA7D0(&v15);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &v15) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 104LL))(v15, a2, &v13);
            if ( v13 )
              break;
          }
        }
        sub_1800CA7D0(&v15);
        sub_180008184((__int64 *)&v14);
        if ( ++v9 >= v17 )
          return 0LL;
      }
      v16 = 0LL;
      sub_180008184(&v16);
      if ( (**v14)(v14, &dword_1805EECA0, &v16) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v16 + 24LL))(v16, a2, a3, a4);
      sub_180008184(&v16);
      sub_1800CA7D0(&v15);
      sub_180008184((__int64 *)&v14);
    }
  }
  return 0LL;
}
