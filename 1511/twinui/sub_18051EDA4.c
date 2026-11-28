/*
 * XREFs of sub_18051EDA4 @ 0x18051EDA4
 * Callers:
 *     sub_18051DCE0 @ 0x18051DCE0 (sub_18051DCE0.c)
 *     sub_18051DD60 @ 0x18051DD60 (sub_18051DD60.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_18051D500 @ 0x18051D500 (sub_18051D500.c)
 *     sub_18051DFA8 @ 0x18051DFA8 (sub_18051DFA8.c)
 *     sub_1805203FC @ 0x1805203FC (sub_1805203FC.c)
 */

__int64 __fastcall sub_18051EDA4(__int64 a1)
{
  unsigned int v1; // esi
  int v3; // r15d
  DirectUI::Element *v4; // rcx
  const WCHAR *ContentString; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r12
  __int64 v13; // [rsp+20h] [rbp-50h]
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+40h] [rbp-30h]
  LARGE_INTEGER v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  __int64 v19; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+48h] BYREF
  struct DirectUI::Value *v21; // [rsp+C0h] [rbp+50h] BYREF

  v1 = 0;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 72) && !*(_BYTE *)(a1 + 73) )
  {
    v4 = *(DirectUI::Element **)(a1 + 128);
    v21 = 0LL;
    ContentString = (const WCHAR *)DirectUI::Element::GetContentString(v4, &v21);
    if ( ContentString )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 32));
      v8 = -1LL;
      do
        ++v8;
      while ( ContentString[v8] );
      v3 = sub_1800B2050(v7, v6, ContentString, v8, v13, (_QWORD *)(a1 + 32));
      if ( v3 < 0 )
      {
LABEL_16:
        sub_18021A9A4(&v21);
        return (unsigned int)v3;
      }
      StrTrimW(*(PWSTR *)(a1 + 32), L" \t");
    }
    v3 = sub_1805203FC(*(_QWORD *)(a1 + 64), &v19);
    if ( v3 >= 0 )
    {
      v9 = (unsigned int)v19;
      v10 = *(_QWORD *)(a1 + 160);
      *(_DWORD *)(a1 + 136) = *(_DWORD *)(v10 + 8LL * (unsigned int)v19);
      v11 = *(unsigned int *)(v10 + 8 * v9 + 4);
      if ( (_DWORD)v11 )
      {
        sub_1800F83FC(&v20, *(_QWORD *)(a1 + 40));
        sub_1800F83FC(&v19, *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v11));
        sub_18051D500(&v20, v19);
        sub_18051DFA8(&v20, &v19);
        v16.QuadPart = 0LL;
        v14 = xmmword_18063C878;
        v17 = 0LL;
        v18 = 0LL;
        v15 = 20;
        if ( !sub_180252478(&v20, &v14) )
        {
          v15 = 20;
          v14 = xmmword_18063C878;
          sub_1800C57DC((__int64)&v16);
          v17 = -1LL;
          v18 = -1LL;
          if ( (int)sub_1800F8508(&v19, &v14, &v16) < 0 )
          {
            v15 = 12;
            v14 = xmmword_18063C8C0;
            sub_1800C57DC((__int64)&v16);
            v17 = -1LL;
            v18 = -1LL;
            if ( (int)sub_1800F8508(&v19, &v14, &v16) >= 0 )
            {
              LOWORD(v14) = 31;
              *((LARGE_INTEGER *)&v14 + 1) = v16;
              (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v20 + 48LL))(
                v20,
                &xmmword_18063C878,
                &v14);
            }
          }
        }
        sub_1800C57DC((__int64)&v16);
        sub_1800F83B0(&v19);
        sub_1800F83B0(&v20);
      }
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 256) + 24LL))(
        *(_QWORD *)(a1 + 256),
        1LL,
        *(unsigned int *)(a1 + 136));
      LOBYTE(v1) = (_DWORD)v11 == 0;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 256) + 24LL))(*(_QWORD *)(a1 + 256), 3LL, v1);
    }
    goto LABEL_16;
  }
  return (unsigned int)v3;
}
