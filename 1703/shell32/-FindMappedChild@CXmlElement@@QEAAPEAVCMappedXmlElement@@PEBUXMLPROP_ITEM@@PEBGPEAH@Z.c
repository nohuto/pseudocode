/*
 * XREFs of ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x180401D50
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180406E4C (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

struct CMappedXmlElement *__fastcall CXmlElement::FindMappedChild(
        CXmlElement *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int i; // edi
  _DWORD *v7; // rax
  PVOID Ptr; // rbx
  const WCHAR *v9; // rdx

  for ( i = 0; ; ++i )
  {
    v7 = (_DWORD *)*((_QWORD *)this + 3);
    if ( v7 )
      LODWORD(v7) = *v7;
    Ptr = 0LL;
    if ( i >= (int)v7 )
      break;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 3), i);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      if ( *((_QWORD *)Ptr + 4) )
      {
        if ( *((const struct XMLPROP_ITEM **)Ptr + 4) == a2 )
        {
          v9 = (const WCHAR *)*((_QWORD *)Ptr + 5);
          if ( !v9 || !StrCmpIW(0LL, v9) )
            break;
        }
      }
    }
  }
  return (struct CMappedXmlElement *)Ptr;
}
