/*
 * XREFs of sub_18035C82C @ 0x18035C82C
 * Callers:
 *     sub_18035CCB4 @ 0x18035CCB4 (sub_18035CCB4.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18035643C @ 0x18035643C (sub_18035643C.c)
 *     sub_180356DAC @ 0x180356DAC (sub_180356DAC.c)
 *     sub_18035C708 @ 0x18035C708 (sub_18035C708.c)
 */

__int64 __fastcall sub_18035C82C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  char v8; // si
  LPBYTE v9; // rax
  bool v10; // zf
  char v11; // al
  int v12; // ebx
  _WORD *v13; // r8
  int v14; // eax
  LPWSTR v15; // rax
  LPWSTR v16; // rax
  int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-69h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-61h] BYREF
  LPCWSTR username; // [rsp+40h] [rbp-59h] BYREF
  DWORD nSize; // [rsp+48h] [rbp-51h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-49h] BYREF
  LPBYTE bufptr[3]; // [rsp+68h] [rbp-31h] BYREF
  WCHAR Buffer[16]; // [rsp+80h] [rbp-19h] BYREF

  sub_1800F83FC(&v19, a2);
  wcscpy((wchar_t *)&Buffer[8], L"d");
  *(_OWORD *)bufptr = xmmword_1805EE448;
  pvar.vt = 0;
  *(_OWORD *)Buffer = xmmword_1806A6750;
  v7 = sub_18004D9F0(&v19, (__int64)Buffer, &pvar);
  if ( v7 >= 0 )
  {
    if ( pvar.vt == 72 )
      *(_OWORD *)bufptr = *(_OWORD *)pvar.hVal.QuadPart;
    else
      v7 = -2147352571;
  }
  PropVariantClear(&pvar);
  v8 = 1;
  if ( v7 < 0 )
    goto LABEL_9;
  v9 = bufptr[0];
  if ( !bufptr[0] )
    v9 = bufptr[1];
  v10 = v9 == 0LL;
  v11 = 1;
  if ( v10 )
LABEL_9:
    v11 = 0;
  *(_BYTE *)(a1 + 17) = v11;
  memset(&pvar, 0, sizeof(pvar));
  if ( !v11
    || (wcscpy((wchar_t *)Buffer, L"㿉絨텕䖨Ά톉쮛⽹d"),
        sub_1800C57DC((__int64)&pvar),
        pvar.hVal.QuadPart = -1LL,
        pvar.bstrblobVal.pData = (BYTE *)-1LL,
        (int)sub_1800F8508(&v19, (__int128 *)Buffer, (LARGE_INTEGER *)&pvar) < 0)
    || !sub_18004C550(&pvar) )
  {
    if ( !*(_BYTE *)(a1 + 17)
      || (wcscpy((wchar_t *)Buffer, L"┃쐲磊䧆첚躦ﴪ死d"),
          sub_1800C57DC((__int64)&pvar),
          pvar.hVal.QuadPart = -1LL,
          pvar.bstrblobVal.pData = (BYTE *)-1LL,
          (int)sub_1800F8508(&v19, (__int128 *)Buffer, (LARGE_INTEGER *)&pvar) < 0)
      || !sub_18004C550(&pvar) )
    {
      unknown_libname_1(&username);
      wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭\x02");
      v12 = sub_1800F8508(&v19, (__int128 *)Buffer, (LARGE_INTEGER *)&username);
      if ( v12 < 0 )
      {
LABEL_46:
        sub_1800E4E50((void **)&username);
        goto LABEL_47;
      }
      unknown_libname_1(&ppwsz);
      wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭\x1A");
      if ( (int)sub_1800F8508(&v19, (__int128 *)Buffer, (LARGE_INTEGER *)&ppwsz) < 0 )
        v12 = SHStrDupW(&psz, &ppwsz);
      if ( v12 < 0 )
      {
LABEL_45:
        sub_1800E4E50((void **)&ppwsz);
        goto LABEL_46;
      }
      nSize = 16;
      GetComputerNameW(Buffer, &nSize);
      if ( !NetUserGetInfo(0LL, username, 0xAu, bufptr) )
      {
        if ( sub_180356DAC(ppwsz, Buffer) )
        {
          v13 = (_WORD *)*((_QWORD *)bufptr[0] + 3);
          if ( *v13 )
            v12 = sub_18004C07C((_WORD *)(a1 + 32), 273LL, (__int64)v13);
          else
            v12 = -2147467259;
          if ( v12 >= 0 )
            goto LABEL_37;
          if ( !**(_WORD **)bufptr[0] )
          {
            v12 = -2147467259;
LABEL_37:
            NetApiBufferFree(bufptr[0]);
            goto LABEL_45;
          }
          v14 = sub_18004C07C((_WORD *)(a1 + 32), 273LL, *(_QWORD *)bufptr[0]);
LABEL_36:
          v12 = v14;
          goto LABEL_37;
        }
        v15 = ppwsz;
        if ( ppwsz && Buffer[0] )
        {
          if ( CompareStringOrdinal(Buffer, -1, ppwsz, -1, 1) == 2 )
          {
            v14 = sub_18005C208((wchar_t *)(a1 + 32), 273LL, L"%s", username);
            goto LABEL_36;
          }
          v15 = ppwsz;
        }
        v14 = sub_18005C208((wchar_t *)(a1 + 32), 273LL, L"%s\\%s", v15, username);
        goto LABEL_36;
      }
      v16 = ppwsz;
      if ( ppwsz && Buffer[0] )
      {
        if ( CompareStringOrdinal(Buffer, -1, ppwsz, -1, 1) == 2 )
        {
          v17 = sub_18005C208((wchar_t *)(a1 + 32), 273LL, L"%s", username);
LABEL_44:
          v12 = v17;
          goto LABEL_45;
        }
        v16 = ppwsz;
      }
      v17 = sub_18005C208((wchar_t *)(a1 + 32), 273LL, L"%s\\%s", v16, username);
      goto LABEL_44;
    }
  }
  v12 = sub_18004C07C((_WORD *)(a1 + 32), 273LL, *(__int64 *)&pvar.vt);
LABEL_47:
  if ( v12 >= 0 )
  {
    wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭\x12");
    v12 = sub_18035643C(&v19, (__int128 *)Buffer, (_QWORD *)(a1 + 24));
    if ( v12 >= 0 )
    {
      v12 = sub_18035C708(a1, a3, a4);
      if ( v12 >= 0 )
      {
        wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭Ñ");
        if ( (int)sub_18004DAE4(&v19, (__int128 *)Buffer, (LONG *)&nSize) < 0 || (nSize & 0xFFFFFFFB) != 0 )
          v8 = 0;
        *(_BYTE *)(a1 + 16) = v8;
        if ( v8 )
        {
          wcscpy((wchar_t *)Buffer, L"荤灝畇䚌袌蚄쬋䳭Ê");
          sub_18004DAE4(&v19, (__int128 *)Buffer, (LONG *)(a1 + 20));
        }
      }
    }
  }
  sub_1800C57DC((__int64)&pvar);
  sub_1800F83B0(&v19);
  return (unsigned int)v12;
}
