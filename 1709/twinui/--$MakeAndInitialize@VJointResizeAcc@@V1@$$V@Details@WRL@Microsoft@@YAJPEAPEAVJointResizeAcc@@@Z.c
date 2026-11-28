/*
 * XREFs of ??$MakeAndInitialize@VJointResizeAcc@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z @ 0x1800A8C2C
 * Callers:
 *     ?JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A8BA4 (-JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0JointResizeAcc@@QEAA@XZ @ 0x1800A8DE8 (--0JointResizeAcc@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@JointResizeAcc@@QEAAJXZ @ 0x1800A8E90 (-RuntimeClassInitialize@JointResizeAcc@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9008 (-InternalRelease@-$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<JointResizeAcc,JointResizeAcc,>(JointResizeAcc **result)
{
  JointResizeAcc *v2; // rax
  JointResizeAcc *v3; // rax
  JointResizeAcc *v4; // rdi
  int v5; // ebx
  Microsoft::WRL::ComPtr<JointResizeAcc> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (JointResizeAcc *)operator new(0x78uLL, &std::nothrow);
  if ( v2 )
  {
    JointResizeAcc::JointResizeAcc(v2);
    object.ptr_ = v3;
    v4 = v3;
    v5 = JointResizeAcc::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v5 = 0;
      *result = v4;
    }
    Microsoft::WRL::ComPtr<JointResizeAcc>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
