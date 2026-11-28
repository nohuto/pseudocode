/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x180066C04
 * Callers:
 *     KernelBaseDllInitialize @ 0x18000BEC0 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180013CD4 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180020524 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180041BFC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180041C28 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180066D58 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 ARI::Globals::Initialize(void)
{
  struct _PEB *v0; // rcx
  unsigned __int16 *v1; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  unsigned int *PackageDependencyData; // rax
  unsigned int v4; // edi
  unsigned __int64 v6; // rdx
  int v7; // eax
  unsigned __int16 *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned __int16 **v11; // r9
  signed int v12; // eax
  signed int v13; // eax
  WCHAR *v14; // [rsp+28h] [rbp-E0h] BYREF
  void **v15[2]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  _WORD v17[128]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v0 = NtCurrentPeb();
  v1 = 0LL;
  v14 = 0LL;
  ProcessParameters = v0->ProcessParameters;
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  if ( PackageDependencyData )
  {
    v6 = PackageDependencyData[2];
LABEL_6:
    v4 = ARI::Globals::Initialize(
           (const struct ARI::DependencyMiniRepository::_HEADER *)ProcessParameters->PackageDependencyData,
           v6,
           v1);
    goto LABEL_4;
  }
  if ( (v0->BitField & 0x12) == 0x12 )
  {
    *(_OWORD *)v15 = 0LL;
    v7 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
           (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)v15,
           (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL);
    v4 = v7;
    if ( v7 )
    {
      if ( v7 > 0 )
        v4 = (unsigned __int16)v7 | 0x80070000;
    }
    else
    {
      v8 = (unsigned __int16 *)v15[1][4];
      v9 = *v8 >> 1;
      if ( (unsigned int)(v9 + 1) > 0x80 )
      {
        v4 = -2147024774;
      }
      else
      {
        v10 = v9;
        memcpy_0(v17, *((const void **)v8 + 1), 2 * v9);
        v17[v10] = 0;
        v12 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v17, (const unsigned __int16 *)&v14, v11);
        v4 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x37,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v12,
            (int)v14);
          v1 = v14;
        }
        else
        {
          v1 = v14;
          v13 = ARI::DependencyMiniRepository::Open(
                  v14,
                  (unsigned __int16 *)&v16,
                  (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
                  0LL);
          v4 = v13;
          if ( v13 >= 0 )
          {
            ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v15);
            v6 = v16;
            goto LABEL_6;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x38,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v13,
            (int)v14);
        }
      }
    }
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v15);
    goto LABEL_4;
  }
  v4 = 0;
LABEL_4:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v1);
  return v4;
}
