/*
 * XREFs of ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1801F95B0
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801F7D6C (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C8480 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800C8590 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801F9408 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     GetSupportedProtocols @ 0x1801FA85C (GetSupportedProtocols.c)
 */

__int64 __fastcall CAppPathReader::GetSupportedProtocols(CAppPathReader *this, char *a2)
{
  int SupportedProtocols; // ebx
  __int64 result; // rax
  unsigned int v6; // r8d
  signed __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 v9; // ax

  SupportedProtocols = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( SupportedProtocols < 0
    || (result = GetSupportedProtocols(*(_QWORD *)this, a2), SupportedProtocols = result, (int)result < 0) )
  {
    if ( (int)CAppPathReader::_EnsureHKLMPathKey(this) >= 0 )
      SupportedProtocols = GetSupportedProtocols(*((_QWORD *)this + 2), a2);
    if ( SupportedProtocols < 0 && (unsigned int)CAppPathReader::DoesValueExist((HKEY *)this, L"UseURL") )
    {
      v6 = 0;
      v7 = (char *)L"http:https:file:" - a2;
      v8 = 512LL;
      while ( v8 != -2147483134 )
      {
        v9 = *(_WORD *)&a2[v7];
        if ( !v9 )
          break;
        *(_WORD *)a2 = v9;
        a2 += 2;
        if ( !--v8 )
        {
          a2 -= 2;
          v6 = -2147024774;
          break;
        }
      }
      *(_WORD *)a2 = 0;
      return v6;
    }
    else
    {
      return (unsigned int)SupportedProtocols;
    }
  }
  return result;
}
