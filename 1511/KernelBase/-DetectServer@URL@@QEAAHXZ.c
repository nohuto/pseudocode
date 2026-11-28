/*
 * XREFs of ?DetectServer@URL@@QEAAHXZ @ 0x1800246E8
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180026AD4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180023D00 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x180024688 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18002498C (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800249D8 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 */

__int64 __fastcall URL::DetectServer(URL *this, __int64 a2, __int64 a3)
{
  URL *v4; // rcx
  unsigned int IsLocalDrive; // eax
  unsigned int v6; // r8d
  URL *v8; // r9
  const unsigned __int16 *Char; // rax
  URL *v10; // rcx
  const unsigned __int16 *v11; // rax
  __int64 v12; // r9

  v4 = (URL *)(unsigned int)(*((_DWORD *)this + 4) - 9);
  if ( !(_DWORD)v4 )
  {
    IsLocalDrive = URL::IsLocalDrive(v4, *((const unsigned __int16 **)this + 1));
    if ( IsLocalDrive )
      *((_DWORD *)v8 + 5) |= 0x10000000u;
    else
      return (unsigned int)URL::DetectSymbols(v8, 0x2Fu, 0x5Cu, (unsigned __int16)v8);
    return IsLocalDrive;
  }
  if ( (_DWORD)v4 != 1 )
    return (unsigned int)URL::DefaultDetectServer(this, a2, a3, (unsigned __int16)this);
  Char = URL::NextChar(v4, *((const unsigned __int16 **)this + 1));
  if ( *Char == 64 )
  {
    v11 = URL::NextChar(v10, Char + 1);
    *(_QWORD *)(v12 + 8) = v11;
  }
  else
  {
    return 0;
  }
  return v6;
}
