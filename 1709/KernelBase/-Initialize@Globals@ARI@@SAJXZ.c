/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x180055B9C
 * Callers:
 *     KernelBaseDllInitialize @ 0x18002CE50 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180052824 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180054310 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180054690 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x1800546BC (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180054B4C (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 ARI::Globals::Initialize(void)
{
  struct _PEB *v0; // rcx
  wchar_t *v1; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  unsigned int *PackageDependencyData; // rax
  unsigned int v4; // edi
  unsigned __int64 v6; // rdx
  int v7; // eax
  unsigned __int16 *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned __int16 **v11; // r9
  int v12; // eax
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
        v12 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
                0LL,
                (ARI::Internal *)v17,
                (unsigned __int16 *)&v14,
                v11);
        v4 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x37,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v12);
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
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v13);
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
