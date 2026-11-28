/*
 * XREFs of ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800339B0
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033C3C (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     LocalFree @ 0x180031F70 (LocalFree.c)
 *     LocalAlloc @ 0x1800320A0 (LocalAlloc.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033784 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x1800345F8 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034798 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x18003495C (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180034F04 (-IsSafe@@YAHGG@Z.c)
 *     StrCmpNIW @ 0x1800365F0 (StrCmpNIW.c)
 *     ?HexToWord@@YAGG@Z @ 0x180054718 (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800999B8 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

const unsigned __int16 *__fastcall URL::CopySegment(
        URL *this,
        const unsigned __int16 *Char,
        struct URL_STRING *a3,
        int *a4)
{
  int v5; // ebp
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned __int16 v13; // cx
  int v15; // eax
  HLOCAL v16; // rax
  HLOCAL v17; // rbx
  int v18; // eax
  URL *v19; // rcx
  unsigned int v20; // ebx
  wchar_t **v21; // r14
  __int64 v22; // r8
  unsigned int v23; // eax
  URL *v24; // rcx
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // ax
  __int16 v28; // r8
  URL_STRING *v29; // rcx
  __int16 v30; // r8

  v5 = 0;
  while ( (unsigned int)IsInsignificantWhite(*Char) )
    ++Char;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = *Char;
        if ( v9 > 0x5C )
          goto LABEL_4;
        if ( !*Char )
          goto LABEL_40;
        if ( v9 != 47 && v9 != 92 )
          break;
        v5 = 1;
LABEL_4:
        if ( v9 <= 0x20 )
        {
          if ( !*((_DWORD *)a3 + 3) )
            *((_DWORD *)a3 + 3) = *((_DWORD *)a3 + 1);
        }
        else
        {
          *((_DWORD *)a3 + 3) = 0;
        }
        v10 = *((_DWORD *)a3 + 10);
        if ( v10 == 2 )
        {
          if ( v9 == 47 )
            goto LABEL_13;
          if ( v9 == 92 )
          {
            if ( *((_DWORD *)a3 + 11) )
              goto LABEL_14;
          }
          else
          {
            if ( (unsigned __int16)v9 > 0xFFu )
            {
LABEL_12:
              if ( v9 != 37 || (*((_DWORD *)a3 + 9) & 0x1000) == 0 )
                goto LABEL_13;
              goto LABEL_43;
            }
            if ( (unsigned __int16)(v9 - 32) > 0x5Fu )
            {
LABEL_43:
              URL_STRING::baseAccept(a3, 0x25u);
              URL_STRING::baseAccept(a3, a0123456789abcd[(unsigned __int8)v9 >> 4]);
              URL_STRING::baseAccept(a3, a0123456789abcd[v9 & 0xF]);
              goto LABEL_17;
            }
          }
          if ( (byte_180171580[2 * (v9 - 32)] & 9) != 0 )
            goto LABEL_12;
          goto LABEL_43;
        }
        v15 = v10 - 1;
        if ( v15 )
        {
          if ( v9 != 32 || v15 != 2 )
            goto LABEL_13;
          URL_STRING::baseAccept(a3, 0x25u);
          URL_STRING::baseAccept(a3, 0x32u);
          URL_STRING::baseAccept(a3, 0x30u);
        }
        else if ( *((_DWORD *)a3 + 12) )
        {
          if ( !(unsigned int)IsSafe(v9, 2u) )
          {
            URL_STRING::baseAccept(a3, 0x25u);
            v25 = *((_WORD *)a3 + 28);
            if ( v25 )
              URL_STRING::baseAccept(a3, v25);
            *((_DWORD *)a3 + 12) = 0;
LABEL_13:
            if ( *((_DWORD *)a3 + 11) )
            {
LABEL_14:
              if ( (_WORD)v9 == 92 )
                LOWORD(v9) = 47;
            }
            *(_WORD *)(*((_QWORD *)a3 + 72) + 2LL * (unsigned int)((*((_DWORD *)a3 + 1))++ - 1)) = v9;
            v11 = *((_DWORD *)a3 + 1);
            v12 = *((_DWORD *)a3 + 6);
            if ( v11 > v12 )
            {
              if ( *((_DWORD *)a3 + 13) )
              {
                *((_DWORD *)a3 + 1) = v11 - 1;
              }
              else
              {
                v16 = LocalAlloc(0x40u, 4LL * v12);
                v17 = v16;
                if ( v16 )
                {
                  memcpy_0(v16, *((const void **)a3 + 72), 2LL * (unsigned int)(*((_DWORD *)a3 + 1) - 1));
                  if ( *((_DWORD *)a3 + 6) > 0x100u )
                    LocalFree(*((HLOCAL *)a3 + 72));
                  v18 = *((_DWORD *)a3 + 6);
                  *((_QWORD *)a3 + 72) = v17;
                  *((_DWORD *)a3 + 6) = 2 * v18;
                }
                else
                {
                  --*((_DWORD *)a3 + 1);
                  *((_DWORD *)a3 + 13) = 1;
                }
              }
            }
            goto LABEL_17;
          }
          v26 = *((_WORD *)a3 + 28);
          if ( v26 )
          {
            HexToWord(v26);
            v27 = HexToWord(v9);
            LOWORD(v9) = v27 + v28;
            URL_STRING::TrackWhiteSpace(a3, v27 + v28);
            *((_DWORD *)a3 + 12) = 0;
            if ( v30 != 92 || !*((_DWORD *)a3 + 11) )
              goto LABEL_13;
            *((_DWORD *)a3 + 11) = 0;
            URL_STRING::baseAccept(v29, 0x5Cu);
            *((_DWORD *)a3 + 11) = 1;
          }
          else
          {
            *((_WORD *)a3 + 28) = v9;
          }
        }
        else
        {
          if ( v9 != 37 )
            goto LABEL_13;
          *((_DWORD *)a3 + 12) = 1;
          *((_WORD *)a3 + 28) = 0;
        }
        do
        {
LABEL_17:
          v13 = Char[1];
          ++Char;
        }
        while ( ((v13 - 9) & 0xFFFA) == 0 && v13 != 14 );
        if ( v5 )
          return Char;
      }
      if ( v9 == 63 )
        break;
      if ( v9 != 35 )
        goto LABEL_4;
      if ( *((_DWORD *)this + 4) != 9 )
        goto LABEL_40;
      v20 = 0;
      v21 = &off_180107138;
      do
      {
        v22 = *((unsigned int *)v21 + 2);
        v23 = *((_DWORD *)a3 + 1);
        if ( v23 > (unsigned int)v22 && !StrCmpNIW((PCWSTR)(*((_QWORD *)a3 + 72) - 2LL + 2 * (v23 - v22)), *v21, v22) )
          break;
        ++v20;
        v21 += 3;
      }
      while ( v20 < 0x13 );
      if ( v20 != 19 )
        goto LABEL_40;
      URL_STRING::Accept(a3, *Char);
      Char = URL::NextChar(v24, Char + 1);
    }
    if ( *((_DWORD *)this + 4) != 9 )
      goto LABEL_40;
    if ( *((_DWORD *)this + 8) )
      break;
    URL_STRING::baseAccept(a3, 0x3Fu);
    Char = URL::NextChar(v19, Char + 1);
  }
  Char = (const unsigned __int16 *)&unk_18014E6F4;
LABEL_40:
  *a4 = 0;
  return Char;
}
