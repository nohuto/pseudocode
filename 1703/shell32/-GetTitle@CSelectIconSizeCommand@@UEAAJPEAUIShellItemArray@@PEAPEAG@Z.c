/*
 * XREFs of ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802A0A60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802204A0 (-GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::GetTitle(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rcx
  unsigned __int16 *i; // rdx

  result = CExplorerCommandBase::GetTitle(this, a2, a3);
  if ( (int)result >= 0 )
  {
    v5 = *a3;
    for ( i = *a3; *i; ++i )
    {
      if ( *i != 124 )
        *v5++ = *i;
    }
    *v5 = 0;
  }
  return result;
}
