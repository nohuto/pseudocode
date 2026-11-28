/*
 * XREFs of ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x18010A5A0
 * Callers:
 *     ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x18010A4CC (--1-$unique_ptr@VPublisherManifestResource@@U-$default_delete@VPublisherManifestResource@@@std@@.c)
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x18010A55C (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x18010AE90 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180143CF0 (-Close@ResourceHolder@@QEAAXXZ.c)
 */

PublisherManifestResource *__fastcall PublisherManifestResource::`scalar deleting destructor'(
        PublisherManifestResource *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  ResourceHolder::Close((PublisherManifestResource *)((char *)this + 96));
  ResourceHolder::Close((PublisherManifestResource *)((char *)this + 96));
  operator delete(this);
  return this;
}
