/*
 * XREFs of ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x180187290
 * Callers:
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x180187338 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x180315F44 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CInputLimiter::IsValidChar(CInputLimiter *this, WCHAR a2)
{
  unsigned int v2; // esi
  unsigned int v4; // ebx
  PWSTR v5; // rax
  WORD v7; // ax
  int v8; // ecx
  WORD CharType; // [rsp+30h] [rbp-38h] BYREF
  WCHAR SrcStr; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  SrcStr = a2;
  v4 = 0;
  if ( (*((_BYTE *)this + 8) & 2) != 0 )
  {
    v7 = 0;
    CharType = 0;
    if ( (*((_WORD *)this + 12) & 0x1FF) != 0 )
    {
      GetStringTypeExW(0x400u, 1u, &SrcStr, 1, &CharType);
      v7 = CharType;
      a2 = SrcStr;
    }
    if ( (v7 & *((_WORD *)this + 12)) != 0 )
    {
      return (*((_BYTE *)this + 8) & 1) == 0;
    }
    else
    {
      v8 = *((_DWORD *)this + 6);
      if ( (v8 & 0x10000) != 0 && (unsigned __int16)(a2 - 48) <= 1u
        || (v8 & 0x20000) != 0 && (unsigned __int16)(a2 - 48) <= 7u
        || (v8 & 0x100000) != 0 && (unsigned __int16)(a2 - 65) <= 0x19u )
      {
        v4 = 1;
      }
      else if ( (v8 & 0x200000) != 0 && (unsigned __int16)(a2 - 97) <= 0x19u )
      {
        v4 = 1;
      }
      if ( (*((_BYTE *)this + 8) & 1) != 0 )
      {
        LOBYTE(v2) = v4 == 0;
        return v2;
      }
    }
  }
  else
  {
    v5 = StrChrW(*((PCWSTR *)this + 3), a2);
    if ( (*((_BYTE *)this + 8) & 1) != 0 )
      LOBYTE(v4) = v5 == 0LL;
    else
      LOBYTE(v4) = v5 != 0LL;
  }
  return v4;
}
