/*
 * XREFs of ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x18039ECD0
 * Callers:
 *     ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x18039EE6C (-_RespondToTextChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E0988 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z @ 0x18039CD40 (-_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x18039EA5C (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x18039F0A0 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 */

void __fastcall CMVPEditControl::_RespondToNewFreeText(CMVPEditControl *this)
{
  LONG v2; // ebp
  int v3; // r14d
  LONG v4; // eax
  __int64 v5; // r15
  __int64 v6; // rcx
  BOOL v7; // edx
  unsigned __int64 v8; // r13
  WCHAR *v9; // rbx
  void *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  unsigned __int16 *v15; // rbx
  __int64 v16; // rdi
  int v17; // eax
  int v18; // [rsp+60h] [rbp+8h]
  LPVOID pv; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0;
  v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  if ( v18 >= 0 )
  {
    do
    {
      v4 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v3);
      v5 = v4;
      if ( v4 > v2 )
      {
        v6 = *((_QWORD *)this + 78);
        v7 = 1;
        v8 = v6 + 2LL * v4;
        v9 = (WCHAR *)(v6 + 2LL * v2);
        do
        {
          if ( (unsigned __int64)v9 >= v8 )
            break;
          v7 = IsCharSpaceW(*v9) || StrChrIW(*((PCWSTR *)this + 55), *v9);
          ++v9;
        }
        while ( v7 );
        if ( v7 )
        {
          CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v2, v5, &pvParam);
        }
        else if ( (unsigned int)CMVPEditControl::_NeedsDelimiter(this, v2, v5)
               && _AllocArray<unsigned short,CTCoAllocPolicy>(v10, 1u, *((unsigned int *)this + 108), &pv) >= 0 )
        {
          v11 = *((_QWORD *)this + 78);
          v12 = v11 + 2LL * v2;
          v13 = v11 + 2 * v5;
          if ( v13 > v12 )
          {
            do
            {
              v14 = v13 - 2;
              if ( !IsCharSpaceW(*(_WORD *)(v13 - 2)) )
                break;
              v13 -= 2LL;
            }
            while ( v14 > v12 );
          }
          v15 = (unsigned __int16 *)pv;
          v16 = (__int64)(v13 - *((_QWORD *)this + 78)) >> 1;
          StringCchPrintfW(
            (unsigned __int16 *)pv,
            *((unsigned int *)this + 108),
            *((const unsigned __int16 **)this + 53),
            **((unsigned __int16 **)this + 55));
          CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v16, v5, v15);
          CoTaskMemFree(v15);
        }
      }
      v17 = CMVPEditControl::_TokenIndexToCharacterPosition(this, v3++);
      v2 = v17 + 1;
    }
    while ( v3 <= v18 );
  }
}
