/*
 * XREFs of ?GetInfoFromMoniker@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@PEAPEAUIFileIsInUse@@@Z @ 0x18040BF3C
 * Callers:
 *     GetInfoForFileInUse @ 0x18040C894 (GetInfoForFileInUse.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CFileInUseWrapper_Create@@YAJPEAUIUnknown@@PEAPEAUIFileIsInUse@@@Z @ 0x18040BC28 (-CFileInUseWrapper_Create@@YAJPEAUIUnknown@@PEAPEAUIFileIsInUse@@@Z.c)
 */

__int64 __fastcall GetInfoFromMoniker(struct IRunningObjectTable *a1, struct IMoniker *a2, struct IFileIsInUse **a3)
{
  int v4; // ebx
  struct IUnknown *v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( !((unsigned int (__fastcall *)(struct IRunningObjectTable *, struct IMoniker *, struct IUnknown **))a1->lpVtbl->GetObjectA)(
          a1,
          a2,
          &v6) )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFileIsInUse **))v6->lpVtbl->QueryInterface)(
           v6,
           &GUID_64a1cbf0_3a1a_4461_9158_376969693950,
           a3);
    if ( v4 < 0 )
      v4 = CFileInUseWrapper_Create(v6, a3);
    ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v4;
}
