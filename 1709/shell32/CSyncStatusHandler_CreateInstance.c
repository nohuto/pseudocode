/*
 * XREFs of CSyncStatusHandler_CreateInstance @ 0x18000E760
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000E850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@.c)
 *     ??0CSyncStatusHandler@@QEAA@XZ @ 0x18000E9EC (--0CSyncStatusHandler@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusHandler_CreateInstance(__int64 a1, const GUID *a2, CSyncStatusHandler **a3)
{
  int v5; // edi
  CSyncStatusHandler *v6; // rax
  CSyncStatusHandler *v7; // rbx
  const GUID *v8; // rcx
  const GUID *v9; // rcx

  *a3 = 0LL;
  InitOnceExecuteOnce(&g_initTestClsidOnce, (PINIT_ONCE_FN)CSyncStatusHandler_InitTestIntegrationManager, 0LL, 0LL);
  v5 = -2147024882;
  v6 = (CSyncStatusHandler *)operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v7 = CSyncStatusHandler::CSyncStatusHandler(v6);
    if ( v7 )
    {
      *a3 = 0LL;
      if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v7;
        (*(void (__fastcall **)(CSyncStatusHandler *))(*(_QWORD *)v7 + 8LL))(v7);
        v5 = 0;
      }
      else
      {
        if ( InlineIsEqualGUID(v8, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99) )
        {
          *a3 = v7;
          v5 = 0;
        }
        else
        {
          if ( InlineIsEqualGUID(v9, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841) )
          {
            v5 = 0;
            *a3 = (CSyncStatusHandler *)((char *)v7 + 8);
          }
          else
          {
            v5 = -2147467262;
          }
          if ( v5 < 0 )
            goto LABEL_7;
        }
        (*(void (__fastcall **)(CSyncStatusHandler *))(*(_QWORD *)*a3 + 8LL))(*a3);
      }
LABEL_7:
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(v7);
    }
  }
  return (unsigned int)v5;
}
