/*
 * XREFs of ??$_VectorReplaceAll@U?$IVector_impl@W4NetworkMediaType@UX@Networking@Windows@@$00@Collections@Foundation@Windows@@W4NetworkMediaType@UX@Networking@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@W4NetworkMediaType@UX@Networking@Windows@@$00@123@IPEAW4NetworkMediaType@UX@Networking@3@@Z @ 0x18054ABC4
 * Callers:
 *     ?ReplaceAll@?$IVector_impl@W4NetworkMediaType@UX@Networking@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAW4NetworkMediaType@UX@Networking@4@@Z @ 0x18054C1E0 (-ReplaceAll@-$IVector_impl@W4NetworkMediaType@UX@Networking@Windows@@$00@Collections@Foundation@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<enum Windows::Networking::UX::NetworkMediaType,1>,enum Windows::Networking::UX::NetworkMediaType>(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3)
{
  int v6; // esi
  unsigned int v7; // ebx

  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v6 >= 0 )
  {
    v7 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 104LL))(a1, *a3);
        if ( v6 < 0 )
          break;
        ++v7;
        ++a3;
        if ( v7 >= a2 )
          return (unsigned int)v6;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
    }
  }
  return (unsigned int)v6;
}
