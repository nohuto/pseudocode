/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038A58
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800309A0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x180033F98 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180033FD4 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180034984 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180034A2C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180034B80 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180038DB0 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B9094 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800B9690 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAGPEAX11@Z @ 0x1800BA22C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAGPEAX11@Z.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX00@Z @ 0x1800BA25C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAX00@Z.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX0@Z @ 0x1800BA290 (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAX0@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800BA2BC (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800BA350 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

signed int __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        _QWORD *a2,
        struct _APPX_PROCESS_CONTEXT *a3,
        unsigned __int16 **a4)
{
  signed int result; // eax
  ARI *v6; // rsi
  signed int v7; // eax
  void *v8; // rdx
  int v9; // r8d
  signed int v10; // ebx
  unsigned int *v11; // rbx
  int v12; // eax
  int v13; // r11d
  int v14; // esi
  int v15; // eax
  ARI::DependencyMiniRepository::_TOC *v16; // rcx
  int v17; // r11d
  int v18; // esi
  const unsigned __int16 *v19; // rdx
  unsigned int i; // eax
  __int64 v21; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v23; // r10
  int v24; // eax
  __int64 v25; // r10
  int v26; // r11d
  int v27; // esi
  char *v28; // r15
  unsigned int v29; // r14d
  int v30; // esi
  PVOID v31; // rsi
  void *v32; // r9
  NTSTATUS v33; // r14d
  void *v34; // r8
  void *v35; // r8
  void *v36; // r8
  void *v37; // r8
  unsigned __int16 *v38; // [rsp+20h] [rbp-98h]
  unsigned __int16 *v39; // [rsp+28h] [rbp-90h]
  PVOID P; // [rsp+30h] [rbp-88h] BYREF
  ARI::DependencyMiniRepository::_HEADER *v41; // [rsp+38h] [rbp-80h] BYREF
  unsigned int v42; // [rsp+40h] [rbp-78h]
  const unsigned __int16 *v43; // [rsp+48h] [rbp-70h]
  void *v44; // [rsp+50h] [rbp-68h]
  unsigned int *v45; // [rsp+58h] [rbp-60h]
  unsigned int *v46; // [rsp+60h] [rbp-58h]
  unsigned int *v47; // [rsp+68h] [rbp-50h]
  __int64 v48; // [rsp+70h] [rbp-48h]
  ARI::DependencyMiniRepository::_TOC *v49; // [rsp+78h] [rbp-40h]
  unsigned int *v50; // [rsp+80h] [rbp-38h]
  unsigned __int64 v51; // [rsp+C8h] [rbp+10h] BYREF
  _anonymous_namespace_ *v52; // [rsp+D0h] [rbp+18h] BYREF
  ARI *v53; // [rsp+D8h] [rbp+20h] BYREF

  a2[2] = 0LL;
  a2[8] = 0LL;
  a2[9] = 0LL;
  a2[10] = 0LL;
  v44 = (void *)a2[4];
  v53 = 0LL;
  v52 = (_anonymous_namespace_ *)-1LL;
  v41 = 0LL;
  P = 0LL;
  result = ARI::DependencyMiniRepository::BuildFilenameForPackage(this, v44, (const unsigned __int16 *)&v53, a4);
  if ( result >= 0 )
  {
    v6 = v53;
    v7 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)v53,
           (unsigned __int16 *)&v51,
           (unsigned __int16 **)&v41,
           (void **)&v52);
    v10 = v7;
    if ( v7 < 0 )
    {
      ARI::DependencyMiniRepository::LogDMROpenFailed(v6, (const unsigned __int16 *)(unsigned int)v7, v9);
      return v10;
    }
    else
    {
      v11 = (unsigned int *)v41;
      ARI::Free(v6, v8);
      v53 = 0LL;
      v12 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)v11, v51);
      v14 = v12;
      if ( v12 < 0 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          0LL,
          (const unsigned __int16 *)(unsigned int)v12,
          v13,
          0LL,
          0x38495241u,
          (unsigned __int16 *)v11,
          P);
        `anonymous namespace'::CleanupContextForChildProcess(v52, v11, v34);
        return v14;
      }
      else
      {
        v45 = v11 + 4;
        v47 = v11;
        v15 = ARI::DependencyMiniRepository::_TOC::Verify((ARI::DependencyMiniRepository::_TOC *)(v11 + 4), v13 - 16);
        v18 = v15;
        if ( v15 < 0 )
        {
          v49 = v16;
          v46 = v11;
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            0LL,
            (const unsigned __int16 *)(unsigned int)v15,
            v17,
            (unsigned int)((_DWORD)v16 - (_DWORD)v11),
            0x38434F54u,
            (unsigned __int16 *)v11,
            P);
          `anonymous namespace'::CleanupContextForChildProcess(v52, v11, v35);
          return v18;
        }
        else
        {
          v19 = (const unsigned __int16 *)((char *)v16 + 12);
          for ( i = 0; ; ++i )
          {
            v42 = i;
            v43 = v19;
            if ( i >= *((_DWORD *)v16 + 2) )
            {
              v21 = 0LL;
              goto LABEL_11;
            }
            if ( *(_DWORD *)v19 == 1347701825 )
              break;
            v19 += 4;
          }
          if ( &v51 )
            LODWORD(v51) = i;
          v21 = (__int64)v16 + *((unsigned int *)v19 + 1) - 16;
LABEL_11:
          if ( v21 )
          {
            AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v16, v51, v11[2]);
            v24 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v23, AccessibleBytesForEntry);
            v27 = v24;
            if ( v24 < 0 )
            {
              v48 = v25;
              v50 = v11;
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                0LL,
                (const unsigned __int16 *)(unsigned int)v24,
                v26,
                (unsigned int)(v25 - (_DWORD)v11),
                0x50544C41u,
                (unsigned __int16 *)v11,
                P);
              `anonymous namespace'::CleanupContextForChildProcess(v52, v11, v37);
              return v27;
            }
            else
            {
              v28 = (char *)(v25 + 8);
              v29 = ((unsigned __int64)*(unsigned int *)(v25 + 4) - 8) >> 1;
              v30 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)(2LL * v29), &P);
              if ( v30 < 0 )
              {
                `anonymous namespace'::CleanupContextForChildProcess(0LL, v52, v11, P, v38);
                return v30;
              }
              else
              {
                v31 = P;
                v33 = RtlStringCchCopyW((char *)P, v29, v28);
                if ( v33 < 0 )
                {
                  `anonymous namespace'::CleanupContextForChildProcess(v52, v11, v31, v32);
                  result = RtlNtStatusToDosErrorNoTeb(v33);
                  if ( result > 0 )
                    return (unsigned __int16)result | 0x80070000;
                }
                else
                {
                  a2[2] = v31;
                  a2[8] = v52;
                  a2[9] = v11;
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
              v17,
              0x50544C41uLL,
              (unsigned __int16 *)v11,
              v39);
            `anonymous namespace'::CleanupContextForChildProcess(v52, v11, v36);
            return -2147009195;
          }
        }
      }
    }
  }
  return result;
}
