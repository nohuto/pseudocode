/*
 * XREFs of ?Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x18028A80C
 * Callers:
 *     ?CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x18028A8F0 (-CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAssocHandlerInvoker@@AEAA@PEAUIContextMenu@@@Z @ 0x18028A370 (--0CAssocHandlerInvoker@@AEAA@PEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CAssocHandlerInvoker::Create(struct IContextMenu *a1, struct IAssocHandlerInvoker **a2)
{
  CAssocHandlerInvoker *v4; // rax
  struct IAssocHandlerInvoker *v5; // rbx
  CAssocHandlerInvoker *v6; // rax

  v4 = (CAssocHandlerInvoker *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v6 = CAssocHandlerInvoker::CAssocHandlerInvoker(v4, a1);
  else
    v6 = 0LL;
  if ( v6 )
    v5 = (struct IAssocHandlerInvoker *)((char *)v6 + 16);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
