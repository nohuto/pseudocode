/*
 * XREFs of ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x180005474
 * Callers:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180005374 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 * Callees:
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x180005550 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

void __fastcall BlendPath(const struct _UrlParts *a1, struct _UrlParts *a2, struct _UrlParts *a3)
{
  int v3; // eax
  int v7; // ecx
  const WCHAR *v8; // r9
  unsigned int v9; // edx
  int v10; // r8d
  unsigned __int16 *LiveSegment; // rax
  __int64 v12; // rax
  int v13; // eax
  int v14; // ecx
  int v15; // edx

  v3 = *(_DWORD *)a1;
  v7 = *(_DWORD *)a2;
  if ( (v3 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)a2 & 0x200) != 0 && (v3 & 0x200) == 0 )
    {
      v12 = *((_QWORD *)a2 + 4);
      *(_DWORD *)a3 |= *(_DWORD *)a2 & 0xF00;
      *((_QWORD *)a3 + 4) = v12;
      *((_DWORD *)a3 + 10) = 1;
      *((_QWORD *)a3 + 6) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 14) = *((_DWORD *)a1 + 10);
      v13 = *(_DWORD *)a1 & 0xF000;
    }
    else
    {
      *((_QWORD *)a3 + 4) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 10) = *((_DWORD *)a1 + 10);
      v13 = *(_DWORD *)a1 & 0xFF00;
    }
    *(_DWORD *)a3 |= v13;
    memset_0(a2, 0, 0x50uLL);
  }
  else if ( (v7 & 0x100) != 0 )
  {
    v8 = (const WCHAR *)*((_QWORD *)a2 + 4);
    v9 = *((_DWORD *)a2 + 10);
    *(_DWORD *)a3 |= v7 & 0xF00;
    *((_QWORD *)a3 + 4) = v8;
    *((_DWORD *)a3 + 10) = v9;
    if ( !*((_DWORD *)a1 + 10) && (*(_DWORD *)a1 & 0x400) == 0 )
    {
      v14 = v7 & 0xF000;
LABEL_26:
      *(_DWORD *)a3 |= v14;
      goto LABEL_10;
    }
    *((_QWORD *)a3 + 6) = *((_QWORD *)a1 + 4);
    *((_DWORD *)a3 + 14) = *((_DWORD *)a1 + 10);
    v10 = *(_DWORD *)a3 | *(_DWORD *)a1 & 0xF000;
    *(_DWORD *)a3 = v10;
    if ( (v7 & 0x1000) == 0 )
    {
      LiveSegment = LastLiveSegment(v8, v9, v10 & 0x200);
      if ( LiveSegment )
      {
        if ( *LiveSegment != 46 || LiveSegment[1] != 46 || LiveSegment[2] )
        {
          if ( (*(_DWORD *)a1 & 0x400) != 0 )
            *(_DWORD *)a3 |= 0x1000u;
          *LiveSegment = 8;
        }
      }
    }
  }
  else
  {
    if ( *((_DWORD *)a1 + 10) )
    {
      *((_QWORD *)a3 + 4) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 10) = *((_DWORD *)a1 + 10);
      *(_DWORD *)a3 |= *(_DWORD *)a1 & 0xFF00;
      goto LABEL_10;
    }
    v15 = *((_DWORD *)a2 + 10);
    if ( v15 )
    {
      v14 = v7 & 0xFF00;
      *((_QWORD *)a3 + 4) = *((_QWORD *)a2 + 4);
      *((_DWORD *)a3 + 10) = v15;
      goto LABEL_26;
    }
  }
LABEL_10:
  if ( *((_DWORD *)a1 + 10) )
    memset_0(a2, 0, 0x50uLL);
}
