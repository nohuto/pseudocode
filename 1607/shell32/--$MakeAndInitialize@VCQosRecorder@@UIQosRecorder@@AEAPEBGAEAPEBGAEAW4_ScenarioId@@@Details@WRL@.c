/*
 * XREFs of ??$MakeAndInitialize@VCQosRecorder@@UIQosRecorder@@AEAPEBGAEAPEBGAEAW4_ScenarioId@@@Details@WRL@Microsoft@@YAJPEAPEAUIQosRecorder@@AEAPEBG1AEAW4_ScenarioId@@@Z @ 0x180460314
 * Callers:
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180460F44 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002F0E4 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CQosRecorder@@QEAA@XZ @ 0x1804607E4 (--0CQosRecorder@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIQosRecorder@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804612A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIQosRecorder@@U-$InterfaceList@VFtmBase@W_ea_1804612A0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQosRecorder,IQosRecorder,unsigned short const * &,unsigned short const * &,enum _ScenarioId &>(
        void **a1,
        __int64 *a2,
        __int64 *a3,
        _DWORD *a4)
{
  LPVOID *v8; // rbx
  CQosRecorder *v9; // rax
  int CanCastTo; // edi
  CQosRecorder *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbp
  const GUID *v14; // rcx
  const GUID *v15; // r9
  const struct _GUID *v16; // rdx

  *a1 = 0LL;
  v8 = 0LL;
  v9 = (CQosRecorder *)operator new((DirectUI *)0xF8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( !v9 )
  {
    CanCastTo = -2147024882;
    goto LABEL_11;
  }
  v11 = CQosRecorder::CQosRecorder(v9);
  v12 = *a2;
  v8 = (LPVOID *)v11;
  v13 = *a3;
  *((_DWORD *)v11 + 22) = *a4;
  CanCastTo = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)v11 + 5,
                v12,
                0xFFFFFFFFFFFFFFFFuLL);
  if ( CanCastTo >= 0 )
  {
    CanCastTo = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  v8 + 8,
                  v13,
                  0xFFFFFFFFFFFFFFFFuLL);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_1b4a6cd1_9a58_4194_a596_84a787caf9eb, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v8;
        (*((void (__fastcall **)(LPVOID *))*v8 + 1))(v8);
        CanCastTo = 0;
      }
      else
      {
        if ( InlineIsEqualGUID(v14, v15) )
        {
          *a1 = v8;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 1), v16, a1);
          if ( CanCastTo < 0 )
            goto LABEL_11;
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
LABEL_11:
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IQosRecorder,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
  return (unsigned int)CanCastTo;
}
