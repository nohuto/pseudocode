/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1802EAC90
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@LegacyInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1802EAD20 (-Initialize@LegacyInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall FileSystemInterruptSource::Initialize(
        FileSystemInterruptSource *this,
        struct IChangeNotifySink *a2,
        struct IShellItem *a3,
        int a4)
{
  int v6; // ebx
  HDSA v7; // rax

  v6 = LegacyInterruptSource::Initialize(this, a2, a3, a4);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, char *))a3->lpVtbl->BindToHandler)(
           a3,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (char *)this + 2272);
    if ( v6 >= 0 )
    {
      v7 = g_pfn_DSA_Create(536, 10);
      *((_QWORD *)this + 278) = v7;
      if ( !v7 )
        return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
