/*
 * XREFs of ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180047A10
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180047BC4 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     StrCmpNIW @ 0x180035560 (StrCmpNIW.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     LocalAlloc @ 0x180047080 (LocalAlloc.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18004784C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180048408 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180048558 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x1800486CC (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800489B0 (-IsSafe@@YAHGG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180071514 (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800AC838 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

const unsigned __int16 *__fastcall URL::CopySegment(
        URL *this,
        const unsigned __int16 *Char,
        struct URL_STRING *a3,
        int *a4)
{
  int v5; // ebp
  __int64 v9; // rbx
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // edx
  unsigned __int16 v13; // cx
  int v15; // eax
  URL *v16; // rcx
  unsigned int v17; // ebx
  wchar_t **v18; // r14
  __int64 v19; // r8
  unsigned int v20; // eax
  URL *v21; // rcx
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // ax
  __int16 v25; // dx
  URL_STRING *v26; // rcx
  __int16 v27; // dx
  HLOCAL v28; // rax
  HLOCAL v29; // rbx
  int v30; // eax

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
        if ( (unsigned int)v9 > 0x5C )
          goto LABEL_4;
        if ( !*Char )
          goto LABEL_38;
        if ( (_DWORD)v9 != 47 && (_DWORD)v9 != 92 )
          break;
        v5 = 1;
LABEL_4:
        if ( (unsigned int)v9 <= 0x20 )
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
          if ( (_DWORD)v9 == 47 )
            goto LABEL_13;
          if ( (_DWORD)v9 == 92 )
          {
            if ( *((_DWORD *)a3 + 11) )
              goto LABEL_14;
          }
          else
          {
            if ( (unsigned __int16)v9 > 0xFFu )
            {
LABEL_12:
              if ( (_DWORD)v9 != 37 || (*((_DWORD *)a3 + 9) & 0x1000) == 0 )
                goto LABEL_13;
              goto LABEL_61;
            }
            if ( (unsigned __int16)(v9 - 32) > 0x5Fu )
            {
LABEL_61:
              URL_STRING::baseAccept(a3, 0x25u);
              URL_STRING::baseAccept(a3, a0123456789abcd[(unsigned __int8)v9 >> 4]);
              URL_STRING::baseAccept(a3, a0123456789abcd[v9 & 0xF]);
              goto LABEL_17;
            }
          }
          if ( (byte_1801A5670[2 * v9] & 9) != 0 )
            goto LABEL_12;
          goto LABEL_61;
        }
        v15 = v10 - 1;
        if ( v15 )
        {
          if ( (_DWORD)v9 != 32 || v15 != 2 )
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
            v22 = *((_WORD *)a3 + 28);
            if ( v22 )
              URL_STRING::baseAccept(a3, v22);
            *((_DWORD *)a3 + 12) = 0;
LABEL_13:
            if ( *((_DWORD *)a3 + 11) )
            {
LABEL_14:
              if ( (_WORD)v9 == 92 )
                LOWORD(v9) = 47;
            }
LABEL_16:
            *(_WORD *)(*((_QWORD *)a3 + 72) + 2LL * (unsigned int)(*((_DWORD *)a3 + 1) - 1)) = v9;
            v11 = *((_DWORD *)a3 + 1);
            v12 = *((_DWORD *)a3 + 6);
            *((_DWORD *)a3 + 1) = v11 + 1;
            if ( v11 + 1 > v12 )
            {
              if ( *((_DWORD *)a3 + 13) )
              {
                *((_DWORD *)a3 + 1) = v11;
              }
              else
              {
                v28 = LocalAlloc(0x40u, 4LL * v12);
                v29 = v28;
                if ( v28 )
                {
                  memcpy_0(v28, *((const void **)a3 + 72), 2LL * (unsigned int)(*((_DWORD *)a3 + 1) - 1));
                  if ( *((_DWORD *)a3 + 6) > 0x100u )
                    LocalFree(*((HLOCAL *)a3 + 72));
                  v30 = *((_DWORD *)a3 + 6);
                  *((_QWORD *)a3 + 72) = v29;
                  *((_DWORD *)a3 + 6) = 2 * v30;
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
          v23 = *((_WORD *)a3 + 28);
          if ( v23 )
          {
            HexToWord(v23);
            v24 = HexToWord(v9);
            LOWORD(v9) = v24 + v25;
            URL_STRING::TrackWhiteSpace(a3, v24 + v25);
            *((_DWORD *)a3 + 12) = 0;
            if ( v27 != 92 )
              goto LABEL_13;
            if ( !*((_DWORD *)a3 + 11) )
              goto LABEL_16;
            *((_DWORD *)a3 + 11) = 0;
            URL_STRING::baseAccept(v26, 0x5Cu);
            *((_DWORD *)a3 + 11) = 1;
          }
          else
          {
            *((_WORD *)a3 + 28) = v9;
          }
        }
        else
        {
          if ( (_DWORD)v9 != 37 )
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
      if ( (_DWORD)v9 == 63 )
        break;
      if ( (_DWORD)v9 != 35 )
        goto LABEL_4;
      if ( *((_DWORD *)this + 4) != 9 )
        goto LABEL_38;
      v17 = 0;
      v18 = &off_180132658;
      do
      {
        v19 = *((unsigned int *)v18 + 2);
        v20 = *((_DWORD *)a3 + 1);
        if ( v20 > (unsigned int)v19 && !StrCmpNIW((PCWSTR)(*((_QWORD *)a3 + 72) - 2LL + 2 * (v20 - v19)), *v18, v19) )
          break;
        ++v17;
        v18 += 3;
      }
      while ( v17 < 0x13 );
      if ( v17 != 19 )
        goto LABEL_38;
      URL_STRING::Accept(a3, *Char);
      Char = URL::NextChar(v21, Char + 1);
    }
    if ( *((_DWORD *)this + 4) != 9 )
      goto LABEL_38;
    if ( *((_DWORD *)this + 8) )
      break;
    URL_STRING::baseAccept(a3, 0x3Fu);
    Char = URL::NextChar(v16, Char + 1);
  }
  Char = (const unsigned __int16 *)&unk_18017DED8;
LABEL_38:
  *a4 = 0;
  return Char;
}
