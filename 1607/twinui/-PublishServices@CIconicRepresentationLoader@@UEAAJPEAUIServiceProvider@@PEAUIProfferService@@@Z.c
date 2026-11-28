/*
 * XREFs of ?PublishServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180180010
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::PublishServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  char *v4; // r8

  v4 = 0LL;
  if ( this != (CIconicRepresentationLoader *)16 )
    v4 = (char *)this + 8;
  return ((__int64 (__fastcall *)(struct IProfferService *, GUID *, char *, char *))a3->lpVtbl->ProfferService)(
           a3,
           &IID_ISplashScreenIconicBitmap,
           v4,
           (char *)this + 88);
}
