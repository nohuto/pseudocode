/*
 * XREFs of ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180041680
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800BBE50 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x1800BBE80 (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutDefinition::GetLayoutDefinition(IStream **this, struct IUnknown **a2)
{
  void *v4; // rcx
  HRESULT v5; // edi
  unsigned __int64 v6; // rdx
  IStream *v7; // rsi
  void *v8; // rax
  void *v9; // rbx
  void *pv; // [rsp+20h] [rbp-38h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v5 = IStream_Size(this[3], &pui);
  if ( v5 >= 0 )
  {
    v5 = CTCoAllocPolicy::Alloc(v4, 1u, pui.LowPart, &pv);
    if ( v5 >= 0 )
    {
      IStream_Reset(this[3]);
      v5 = IStream_Read(this[3], pv, pui.LowPart);
      if ( v5 >= 0 )
      {
        v7 = SHCreateMemStream((const BYTE *)pv, pui.LowPart);
        if ( v7 )
        {
          v8 = DirectUI::HAllocAndZero((DirectUI *)0x20, v6);
          if ( v8 )
            v9 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v8, 3LL, v7);
          else
            v9 = 0LL;
          if ( v9 )
          {
            v5 = QISearch(
                   v9,
                   &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   (void **)a2);
            CStreamWithLayoutType::Release((CStreamWithLayoutType *)v9);
          }
          else
          {
            v5 = -2147024882;
          }
          ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
        }
        else
        {
          v5 = -2147024882;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v5;
}
