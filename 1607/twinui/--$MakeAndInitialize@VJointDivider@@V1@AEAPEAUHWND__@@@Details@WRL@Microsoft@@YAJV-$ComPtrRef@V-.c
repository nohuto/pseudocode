/*
 * XREFs of ??$MakeAndInitialize@VJointDivider@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VJointDivider@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@@Z @ 0x1800675E8
 * Callers:
 *     ?JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800678BC (-JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ @ 0x180067678 (-InternalRelease@-$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0JointDivider@@QEAA@XZ @ 0x180067AB8 (--0JointDivider@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180350360 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<JointDivider,JointDivider,HWND__ * &>(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned int v4; // ebx
  JointDivider *v5; // rax
  JointDivider *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r10
  JointDivider *v10; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease(a1);
  v4 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (JointDivider *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = JointDivider::JointDivider(v5);
    v7 = *a2;
    v10 = v6;
    *((_QWORD *)v6 + 10) = v7;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v6);
    *a1 = v8;
    Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease(&v10);
  }
  else
  {
    Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease(&v10);
    return (unsigned int)-2147024882;
  }
  return v4;
}
