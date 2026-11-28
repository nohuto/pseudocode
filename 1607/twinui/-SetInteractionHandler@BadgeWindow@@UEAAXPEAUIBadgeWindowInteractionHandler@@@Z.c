/*
 * XREFs of ?SetInteractionHandler@BadgeWindow@@UEAAXPEAUIBadgeWindowInteractionHandler@@@Z @ 0x1803545C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BadgeWindow::SetInteractionHandler(BadgeWindow *this, struct IBadgeWindowInteractionHandler *a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IBadgeWindowInteractionHandler **)this + 4) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IBadgeWindowInteractionHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
}
