/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180013988
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180013CD4 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001F998 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001F9D0 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180020484 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180020524 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180020684 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CAA2C (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800CBBD8 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess @ 0x1800CCDB4 (_anonymous_namespace_--CleanupContextForChildProcess.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800CCDF8 (_anonymous_namespace_--CleanupContextForChildProcess_0.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800CCE20 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800CCEB0 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

signed int __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        _QWORD *a2,
        struct _APPX_PROCESS_CONTEXT *a3,
        unsigned __int16 **a4)
{
  signed int result; // eax
  ARI::DependencyMiniRepository *v6; // rsi
  int v7; // eax
  int v8; // r8d
  int v9; // ebx
  unsigned int *v10; // rbx
  int v11; // eax
  int v12; // r11d
  int v13; // esi
  int v14; // eax
  unsigned int *v15; // rcx
  int v16; // r11d
  int v17; // esi
  unsigned int *v18; // rax
  const unsigned __int16 *v19; // rdx
  __int64 v20; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v22; // r10
  int v23; // eax
  __int64 v24; // r10
  int v25; // r11d
  int v26; // esi
  const unsigned __int16 *v27; // r15
  unsigned int v28; // r14d
  int v29; // esi
  PVOID v30; // rsi
  NTSTATUS v31; // r14d
  unsigned __int16 *v32; // [rsp+20h] [rbp-98h]
  unsigned __int16 *v33; // [rsp+28h] [rbp-90h]
  PVOID v34; // [rsp+30h] [rbp-88h] BYREF
  int v35; // [rsp+38h] [rbp-80h]
  ARI::DependencyMiniRepository::_HEADER *v36[2]; // [rsp+40h] [rbp-78h] BYREF
  void *v37; // [rsp+50h] [rbp-68h]
  unsigned int *v38; // [rsp+58h] [rbp-60h]
  unsigned int *v39; // [rsp+60h] [rbp-58h]
  unsigned int *v40; // [rsp+68h] [rbp-50h]
  unsigned int *v41; // [rsp+70h] [rbp-48h]
  __int64 v42; // [rsp+78h] [rbp-40h]
  unsigned int *v43; // [rsp+80h] [rbp-38h]
  unsigned __int64 v44; // [rsp+C8h] [rbp+10h] BYREF
  void *v45; // [rsp+D0h] [rbp+18h] BYREF
  PVOID P; // [rsp+D8h] [rbp+20h] BYREF

  a2[2] = 0LL;
  a2[8] = 0LL;
  a2[9] = 0LL;
  a2[10] = 0LL;
  v37 = (void *)a2[4];
  P = 0LL;
  v45 = (void *)-1LL;
  v36[0] = 0LL;
  v34 = 0LL;
  result = ARI::DependencyMiniRepository::BuildFilenameForPackage(this, v37, (const unsigned __int16 *)&P, a4);
  if ( result >= 0 )
  {
    v6 = (ARI::DependencyMiniRepository *)P;
    v7 = ARI::DependencyMiniRepository::Open(
           (ARI::DependencyMiniRepository *)P,
           (const unsigned __int16 *)&v44,
           (unsigned __int64 *)v36,
           &v45,
           (void **)v32);
    v9 = v7;
    if ( v7 < 0 )
    {
      ARI::DependencyMiniRepository::LogDMROpenFailed(v6, (const unsigned __int16 *)(unsigned int)v7, v8);
      return v9;
    }
    else
    {
      v10 = (unsigned int *)v36[0];
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
      P = 0LL;
      v11 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)v10, v44);
      v13 = v11;
      if ( v11 < 0 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          0LL,
          (const unsigned __int16 *)(unsigned int)v11,
          v12,
          0LL,
          0x38495241u,
          (unsigned __int16 *)v10,
          v34);
        anonymous_namespace_::CleanupContextForChildProcess_0(v45, v10);
        return v13;
      }
      else
      {
        v38 = v10 + 4;
        v39 = v10;
        v14 = ARI::DependencyMiniRepository::_TOC::Verify((ARI::DependencyMiniRepository::_TOC *)(v10 + 4), v12 - 16);
        v17 = v14;
        if ( v14 < 0 )
        {
          v40 = v15;
          v41 = v10;
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            0LL,
            (const unsigned __int16 *)(unsigned int)v14,
            v16,
            (unsigned int)((_DWORD)v15 - (_DWORD)v10),
            0x38434F54u,
            (unsigned __int16 *)v10,
            v34);
          anonymous_namespace_::CleanupContextForChildProcess_0(v45, v10);
          return v17;
        }
        else
        {
          v18 = v15 + 3;
          v19 = 0LL;
          while ( 1 )
          {
            v35 = (int)v19;
            v36[1] = (ARI::DependencyMiniRepository::_HEADER *)v18;
            if ( (unsigned int)v19 >= v15[2] )
              break;
            if ( *v18 == 1347701825 )
            {
              LODWORD(v44) = (_DWORD)v19;
              v20 = (__int64)v15 + v18[1] - 16;
              goto LABEL_9;
            }
            v19 = (const unsigned __int16 *)(unsigned int)((_DWORD)v19 + 1);
            v18 += 2;
          }
          v20 = 0LL;
LABEL_9:
          if ( v20 )
          {
            AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                        (ARI::DependencyMiniRepository::_TOC *)v15,
                                        v44,
                                        v10[2]);
            v23 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v22, AccessibleBytesForEntry);
            v26 = v23;
            if ( v23 < 0 )
            {
              v42 = v24;
              v43 = v10;
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                0LL,
                (const unsigned __int16 *)(unsigned int)v23,
                v25,
                (unsigned int)(v24 - (_DWORD)v10),
                0x50544C41u,
                (unsigned __int16 *)v10,
                v34);
              anonymous_namespace_::CleanupContextForChildProcess_0(v45, v10);
              return v26;
            }
            else
            {
              v27 = (const unsigned __int16 *)(v24 + 8);
              v28 = ((unsigned __int64)*(unsigned int *)(v24 + 4) - 8) >> 1;
              v29 = Common::GlobalHeap::Alloc(2LL * v28, &v34);
              if ( v29 < 0 )
              {
                anonymous_namespace_::CleanupContextForChildProcess(0LL);
                return v29;
              }
              else
              {
                v30 = v34;
                v31 = RtlStringCchCopyW((unsigned __int16 *)v34, v28, v27);
                if ( v31 < 0 )
                {
                  Common::GlobalHeap::Free(v30);
                  anonymous_namespace_::CleanupContextForChildProcess_0(v45, v10);
                  result = RtlNtStatusToDosErrorNoTeb(v31);
                  if ( result > 0 )
                    return (unsigned __int16)result | 0x80070000;
                }
                else
                {
                  a2[2] = v30;
                  a2[8] = v45;
                  a2[9] = v10;
                  a2[10] = 0LL;
                  return 0;
                }
              }
            }
          }
          else
          {
            ARI::DependencyMiniRepository::LogDMRSectionNotFound(
              0LL,
              v19,
              v16,
              0x50544C41uLL,
              (unsigned __int16 *)v10,
              v33);
            anonymous_namespace_::CleanupContextForChildProcess_0(v45, v10);
            return -2147009195;
          }
        }
      }
    }
  }
  return result;
}
