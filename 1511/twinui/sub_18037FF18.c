/*
 * XREFs of sub_18037FF18 @ 0x18037FF18
 * Callers:
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_18038024C @ 0x18038024C (sub_18038024C.c)
 *     sub_1805A0150 @ 0x1805A0150 (sub_1805A0150.c)
 * Callees:
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_1803313DC @ 0x1803313DC (sub_1803313DC.c)
 *     sub_180369724 @ 0x180369724 (sub_180369724.c)
 *     sub_18036E7FC @ 0x18036E7FC (sub_18036E7FC.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_18037FF18(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  int v6; // edi
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _DWORD *v10; // rax
  LPWSTR ppwsz; // [rsp+50h] [rbp+8h] BYREF
  wchar_t *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  *a3 = 0;
  v6 = sub_180369724(a1 + 24, &v13, a3);
  if ( v6 < 0 )
  {
    v7 = *(_DWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 48) = v7 + 1;
    *a3 = v7;
    v6 = SHStrDupW((LPCWSTR)a2, &ppwsz);
    if ( v6 >= 0 )
    {
      v6 = sub_1803313DC(a1, v8, a3, &ppwsz);
      if ( v6 < 0 )
      {
LABEL_8:
        CoTaskMemFree(ppwsz);
        return (unsigned int)v6;
      }
      v6 = sub_18036E7FC(a1 + 24, v9, (wchar_t **)&ppwsz, a3);
      if ( v6 < 0 )
      {
        if ( (int)sub_1802FD26C(a1) >= 0 )
        {
          v10 = (_DWORD *)sub_1805BCCB0(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
          if ( *v10 == 1 )
          {
            *v10 = 2;
            ++*(_DWORD *)(a1 + 8);
            --*(_DWORD *)a1;
          }
        }
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v6;
}
