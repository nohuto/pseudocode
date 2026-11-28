/*
 * XREFs of ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x1804021A4
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x180404910 (-Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z @ 0x180406748 (-_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 */

const unsigned __int16 *__fastcall CXmlElement::GetNamespaceUriFromAttribute(
        CXmlElement *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int i; // ebp
  _DWORD *v6; // rax
  int v7; // eax
  const WCHAR **Ptr; // rax
  const WCHAR **v9; // rsi
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 2);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    Ptr = (const WCHAR **)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), i);
    v9 = Ptr;
    v10 = Ptr[1];
    if ( v10 )
    {
      if ( !a2 || !*a2 || StrCmpIW(L"xmlns", v10) )
        continue;
      v12 = v9[2];
      v11 = a2;
    }
    else
    {
      if ( a2 && *a2 )
        continue;
      v11 = Ptr[2];
      v12 = L"xmlns";
    }
    if ( !StrCmpIW(v12, v11) )
      return v9[3];
  }
  return (const unsigned __int16 *)v2;
}
