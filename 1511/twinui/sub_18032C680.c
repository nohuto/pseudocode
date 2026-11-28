/*
 * XREFs of sub_18032C680 @ 0x18032C680
 * Callers:
 *     sub_18032B6D4 @ 0x18032B6D4 (sub_18032B6D4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180328F70 @ 0x180328F70 (sub_180328F70.c)
 *     sub_18032AC74 @ 0x18032AC74 (sub_18032AC74.c)
 */

__int64 __fastcall sub_18032C680(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, bool *a6)
{
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rcx
  const WCHAR *v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  *a6 = 0;
  sub_1800C57DC((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a2 + 8LL))(a2, &v17);
  if ( v11 >= 0 && (int)sub_18032AC74(v10, v17, a5) < 0 )
  {
    *a6 = 1;
    if ( a3 )
    {
      v12 = (unsigned int)(a4 + 1);
      do
      {
        if ( *a6 || (unsigned int)v12 >= (*(_DWORD *)a3 & 0xFFFFFFFu) )
          break;
        if ( !*(_BYTE *)(v12 + a1 + 336) )
        {
          if ( (*(_DWORD *)a3 & 0x10000000) != 0 )
            v13 = *(_QWORD *)(a3 + 8);
          else
            v13 = a3 + 8;
          v14 = sub_180328F70(*(_QWORD *)(v13 + 8 * v12));
          sub_1800C57DC((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          v11 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v14 + 8LL))(v14, &v17);
          if ( v11 >= 0 )
            *a6 = (unsigned int)sub_18032AC74(v15, v17, a5) == a4;
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( v11 >= 0 );
    }
  }
  sub_1800C57DC((__int64)&v17);
  return (unsigned int)v11;
}
