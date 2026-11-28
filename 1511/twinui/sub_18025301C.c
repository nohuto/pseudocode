/*
 * XREFs of sub_18025301C @ 0x18025301C
 * Callers:
 *     sub_180242B90 @ 0x180242B90 (sub_180242B90.c)
 *     sub_180252B20 @ 0x180252B20 (sub_180252B20.c)
 *     sub_180252EAC @ 0x180252EAC (sub_180252EAC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800417BC @ 0x1800417BC (sub_1800417BC.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_1802523C8 @ 0x1802523C8 (sub_1802523C8.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 *     sub_18054DDC4 @ 0x18054DDC4 (sub_18054DDC4.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 */

__int64 __fastcall sub_18025301C(int a1, __int64 a2, BOOL *a3)
{
  int v6; // r15d
  __int64 v7; // r8
  int v8; // r8d
  BOOL v9; // eax
  void *v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  GUID fmtid; // [rsp+40h] [rbp-29h] BYREF
  int v14; // [rsp+50h] [rbp-19h]
  int v15[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v16; // [rsp+68h] [rbp-1h]
  __int64 v17; // [rsp+70h] [rbp+7h]
  PROPVARIANT pvar; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, const IID *, __int64 *); // [rsp+E8h] [rbp+7Fh] BYREF

  *a3 = 3;
  v21 = 0LL;
  sub_180008184((__int64 *)&v21);
  v6 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a2 + 72LL))(
         a2,
         &unk_1806A6460,
         &stru_1805F5EB8,
         &v21);
  if ( v6 >= 0 )
  {
    sub_1800F83FC(&v20, 0LL);
    v6 = sub_1800F8448((__int64)&v20, v21, 8u, (__int64)&unk_1806AE1D0, 5u);
    if ( v6 < 0 )
    {
LABEL_42:
      sub_1800F83B0(&v20);
      goto LABEL_43;
    }
    v14 = 19;
    fmtid = (GUID)xmmword_1806B3610;
    if ( (int)sub_1802523C8((__int64)&v20, (__int128 *)&fmtid, v7, &v19) < 0 || !(_BYTE)v19 )
    {
      *(_QWORD *)v15 = 0LL;
      fmtid = (GUID)xmmword_18063D290;
      v16 = 0LL;
      v17 = 0LL;
      v14 = 11;
      sub_1800C57DC((__int64)v15);
      v16 = -1LL;
      v17 = -1LL;
      if ( (int)sub_1800F8508(&v20, (__int128 *)&fmtid, (LARGE_INTEGER *)v15) >= 0 )
      {
        if ( sub_180203DE4((const WCHAR **)v15, L"historyitem", -1) == 2
          || sub_180203DE4((const WCHAR **)v15, L"favoriteitem", -1) == 2
          || sub_180203DE4((const WCHAR **)v15, L".url", -1) == 2 )
        {
          *a3 = 10;
        }
        else
        {
          if ( sub_180203DE4((const WCHAR **)v15, (const WCHAR *)L".appcontent-ms", -1) == 2
            || sub_180203DE4((const WCHAR **)v15, L"Search.Contact", -1) == 2 )
          {
            *a3 = 11;
            goto LABEL_41;
          }
          if ( sub_180203DE4((const WCHAR **)v15, (const WCHAR *)L".settingcontent-ms", -1) == 2 )
          {
            *a3 = 4;
            goto LABEL_41;
          }
        }
      }
      if ( *a3 == 3 )
      {
        pvar.vt = 0;
        pv = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v20 + 40LL))(
               v20,
               &xmmword_18060DB80,
               &pvar) < 0
          || (int)sub_1800417BC(&pvar.vt, (LPITEMIDLIST *)&pv) < 0 )
        {
          v14 = 2;
          fmtid = (GUID)xmmword_1806B3580;
          if ( (int)sub_18004DAE4(&v20, (__int128 *)&fmtid, (LONG *)&v19) < 0 )
          {
            v19 = 0LL;
            if ( (int)sub_1803847E8(&v21, &v19) >= 0 && (unsigned int)sub_18054DDC4(v19) == 2 )
              *a3 = 9;
            sub_180008184(&v19);
          }
          else
          {
            v9 = 1;
            if ( (((_DWORD)v19 - 6) & 0xFFFFFFFB) != 0 )
            {
              if ( (_DWORD)v19 != 11
                || (v14 = 5, fmtid = stru_1805F66C0.fmtid, !sub_180252478(&v20, (__int128 *)&fmtid)) )
              {
                v9 = 0;
              }
            }
            *a3 = v9;
          }
        }
        else
        {
          *a3 = 2;
        }
        v10 = pv;
        pv = 0LL;
        CoTaskMemFree(v10);
        PropVariantClear(&pvar);
      }
      goto LABEL_41;
    }
    *(_QWORD *)v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    sub_1800C57DC((__int64)v15);
    v16 = -1LL;
    v17 = -1LL;
    v6 = sub_1805778A8(a1, (int)v21, v8, (int)v15, (BYTE)&v19);
    if ( v6 >= 0 )
    {
      switch ( (_DWORD)v19 )
      {
        case 1:
          goto LABEL_11;
        case 3:
          *a3 = 5;
          break;
        case 4:
          *a3 = 7;
          break;
        case 8:
          *a3 = 6;
          break;
        case 0xC:
LABEL_11:
          *a3 = 8;
          break;
      }
    }
LABEL_41:
    sub_1800C57DC((__int64)v15);
    goto LABEL_42;
  }
LABEL_43:
  sub_180008184((__int64 *)&v21);
  return (unsigned int)v6;
}
