/*
 * XREFs of ?s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180056084
 * Callers:
 *     ?GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@PEAPEAUIAppLayoutItemEnum@@@Z @ 0x180055770 (-GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAG.c)
 *     ?GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z @ 0x1800557A0 (-GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItemEnum@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180054080 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItemEnum@@VNil@Details@WRL@Microsoft@@@Detai.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppLayoutItemEnum@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800540F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppLayoutItemEnum@@VNil@Details@WRL@Microsoft@.c)
 *     ??0CAppLayoutItemEnum@@QEAA@PEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@@Z @ 0x180054348 (--0CAppLayoutItemEnum@@QEAA@PEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYO.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutItemEnum::s_CreateInstance(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // rbx
  void *v11; // rax
  volatile int *v12; // rdx
  __int64 (__fastcall ***v13)(__int64, const GUID *, _QWORD *); // rax
  __int64 (__fastcall *v14)(__int64, const GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v16; // edi
  __int64 (__fastcall *v17)(__int64, volatile int *); // rax

  v8 = 0LL;
  *a6 = 0LL;
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11
    && (v13 = (__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))CAppLayoutItemEnum::CAppLayoutItemEnum(
                                                                           (__int64)v11,
                                                                           a1,
                                                                           a2,
                                                                           a3,
                                                                           a4),
        (v8 = (__int64)v13) != 0) )
  {
    v14 = **v13;
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v8,
                    &GUID_7f470db3_d746_469a_ba93_c7979e5faad9,
                    a6);
    else
      Interface = v14(v8, &GUID_7f470db3_d746_469a_ba93_c7979e5faad9, a6);
    v16 = Interface;
  }
  else
  {
    v16 = -2147024882;
  }
  if ( v8 )
  {
    v17 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v8 + 16LL);
    if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v8,
        v12);
    else
      ((void (__fastcall *)(__int64))v17)(v8);
  }
  return v16;
}
