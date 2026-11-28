/*
 * XREFs of ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x1803CA3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180148FA4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1803C9E28 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::UpdatePendingText(CAutoComplete *this, unsigned __int16 *a2)
{
  BSTR *v2; // rbx
  OLECHAR *v4; // rcx

  v2 = (BSTR *)((char *)this + 1328);
  v4 = (OLECHAR *)*((_QWORD *)this + 166);
  if ( v4 && SysStringLen(v4) || SysStringLen(a2) )
  {
    SysFreeString(*v2);
    *v2 = 0LL;
    ATL::CComBSTR::Append((const void **)v2, a2);
    CAutoComplete::_StartCompletion((struct _DPA **)this - 6, 1, 0);
  }
  return 0LL;
}
