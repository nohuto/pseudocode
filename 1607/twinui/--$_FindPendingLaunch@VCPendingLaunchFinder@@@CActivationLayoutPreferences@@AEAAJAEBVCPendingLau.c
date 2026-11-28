/*
 * XREFs of ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x1800DE35C
 * Callers:
 *     ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1800DE3D4 (-_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x1800DE438 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ?FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x1800DE5A0 (-FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1802B95E4 (--1PENDING_APP_INFO@@QEAA@XZ.c)
 *     ?CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z @ 0x1802BA31C (-CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall CActivationLayoutPreferences::_FindPendingLaunch<CPendingLaunchFinder>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v8; // rbp
  int v9; // esi
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  _QWORD *v16; // rbx
  __int64 v17; // r13

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v8 = 0LL;
  if ( !*(_QWORD *)(a1 + 160) )
    return (unsigned int)-2147319765;
  while ( 1 )
  {
    v11 = *(_QWORD *)(a1 + 152);
    if ( *(_DWORD *)(a2 + 16) )
    {
      if ( *(_DWORD *)(a2 + 16) != 1 )
        goto LABEL_21;
      v12 = (_QWORD *)(*(_QWORD *)(v11 + 8 * v8) + 40LL);
    }
    else
    {
      v12 = *(_QWORD **)(v11 + 8 * v8);
    }
    if ( !v12 )
      goto LABEL_21;
    v13 = *(_QWORD *)(a2 + 8);
    if ( !v13 || !*v12 )
      break;
    if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                         v12,
                         v13,
                         -1LL) == 2 )
      goto LABEL_16;
LABEL_21:
    if ( (unsigned __int64)++v8 >= *(_QWORD *)(a1 + 160) )
      return (unsigned int)-2147319765;
  }
  if ( !*(_QWORD *)a2 || !(unsigned int)SHIsSameObject_14(v12[3], *(_QWORD *)a2) )
    goto LABEL_21;
LABEL_16:
  v9 = 0;
  if ( !a3 )
    goto LABEL_33;
  v14 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    *v14 = 0LL;
    v14[1] = 0LL;
    v14[2] = 0LL;
    v14[3] = 0LL;
    *((_DWORD *)v14 + 8) = 0;
    v14[5] = 0LL;
    v14[6] = 0LL;
    v14[7] = 0LL;
    v14[8] = 0LL;
    *((_DWORD *)v14 + 18) = 0;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = v15;
  if ( v15 )
  {
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 152) + 8 * v8);
    v9 = PENDING_APP_INFO::CopyFrom((PENDING_APP_INFO *)v15, (struct PENDING_APP_INFO *)v17);
    if ( v9 >= 0 )
      v9 = PENDING_APP_INFO::CopyFrom((PENDING_APP_INFO *)(v15 + 5), (struct PENDING_APP_INFO *)(v17 + 40));
    if ( v9 >= 0 )
    {
      v16 = 0LL;
      *a3 = v15;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v16 )
  {
    PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)(v16 + 5));
    PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)v16);
    operator delete(v16);
  }
  if ( v9 >= 0 )
  {
LABEL_33:
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)v9;
}
