/*
 * XREFs of ??$MakeAndInitialize@VJointResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z @ 0x1800B98B4
 * Callers:
 *     ?JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B982C (-JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0JointResizeAcc@@QEAA@XZ @ 0x1800B9A78 (--0JointResizeAcc@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@JointResizeAcc@@QEAAJXZ @ 0x1800B9B20 (-RuntimeClassInitialize@JointResizeAcc@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B9C6C (-InternalRelease@-$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<JointResizeAcc,JointResizeAcc>(
        JointResizeAcc **ppvObject)
{
  JointResizeAcc *v2; // rax
  JointResizeAcc *v3; // rax
  JointResizeAcc *v4; // rdi
  int v5; // ebx
  Microsoft::WRL::ComPtr<JointResizeAcc> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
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
      *ppvObject = v4;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<JointResizeAcc>::InternalRelease(&object);
  return (unsigned int)v5;
}
