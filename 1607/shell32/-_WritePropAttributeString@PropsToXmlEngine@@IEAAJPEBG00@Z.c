/*
 * XREFs of ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z @ 0x18049507C
 * Callers:
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18049511C (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x180494F5C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WritePropAttributeString(
        struct IXmlWriter **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  const unsigned __int16 *v9; // r8
  const WCHAR *v10; // rdx

  result = PropsToXmlEngine::_WritePendingElement(this, (struct CXPContext **)*this);
  if ( (int)result >= 0 )
  {
    if ( a2 && *a2 || StrCmpW(L"xmlns", a3) )
    {
      v9 = a3;
      v10 = a2;
    }
    else
    {
      v9 = 0LL;
      v10 = L"xmlns";
    }
    return ((__int64 (__fastcall *)(struct IXmlWriter *, const WCHAR *, const unsigned __int16 *, _QWORD, const unsigned __int16 *))this[1]->lpVtbl->WriteAttributeString)(
             this[1],
             v10,
             v9,
             0LL,
             a4);
  }
  return result;
}
