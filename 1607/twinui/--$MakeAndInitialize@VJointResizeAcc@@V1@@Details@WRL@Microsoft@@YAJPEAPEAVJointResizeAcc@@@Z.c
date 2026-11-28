/*
 * XREFs of ??$MakeAndInitialize@VJointResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z @ 0x1801910F8
 * Callers:
 *     ?JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180191068 (-JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0JointResizeAcc@@QEAA@XZ @ 0x1801912BC (--0JointResizeAcc@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@JointResizeAcc@@QEAAJXZ @ 0x18019136C (-RuntimeClassInitialize@JointResizeAcc@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ @ 0x180191460 (-InternalRelease@-$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<JointResizeAcc,JointResizeAcc>(JointResizeAcc **a1)
{
  JointResizeAcc *v2; // rax
  JointResizeAcc *v3; // rdi
  int v4; // ebx
  JointResizeAcc *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = (JointResizeAcc *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v6 = JointResizeAcc::JointResizeAcc(v2);
    v3 = v6;
    v4 = JointResizeAcc::RuntimeClassInitialize(v6);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v6);
      v4 = 0;
      *a1 = v3;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<JointResizeAcc>::InternalRelease(&v6);
  return (unsigned int)v4;
}
