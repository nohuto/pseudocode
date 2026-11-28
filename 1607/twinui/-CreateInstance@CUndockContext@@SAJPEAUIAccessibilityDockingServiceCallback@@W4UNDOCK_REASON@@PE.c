/*
 * XREFs of ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x180279544
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x18027B3A4 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18027951C (--_GCUndockContext@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUndockContext::CreateInstance(__int64 a1, int a2, __int64 **a3)
{
  __int64 *v6; // rax
  __int64 *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    *((_DWORD *)v6 + 2) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CMarshaledInterface::Marshal(v7, (__int64)&GUID_157733fd_a592_42e5_b594_248468c5a81b, a1, 1);
    if ( v8 < 0 )
      CUndockContext::`scalar deleting destructor'((SizeConversionViewInfo **)v7);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
