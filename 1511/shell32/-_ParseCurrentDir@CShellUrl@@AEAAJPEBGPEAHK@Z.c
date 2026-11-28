/*
 * XREFs of ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1801359F8
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180135C30 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180134F2C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x180135868 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseCurrentDir(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rax

  result = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( (int)result >= 0 )
  {
    v8 = this[9];
    if ( v8 )
      return CShellUrl::_ParseRelativePidl((CShellUrl *)this, a2, a3, v7, v8, 1, 1);
    else
      return 2147500037LL;
  }
  return result;
}
