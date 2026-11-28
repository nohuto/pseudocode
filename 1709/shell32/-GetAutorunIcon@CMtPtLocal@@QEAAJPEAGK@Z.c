/*
 * XREFs of ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1802E2344
 * Callers:
 *     ?_InitAutorunIconLocation@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@@Z @ 0x1802DF744 (-_InitAutorunIconLocation@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1802E29C0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetAutorunIcon(CMtPtLocal *this, char *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r8d
  int v6; // r9d
  unsigned int v7; // edi

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 576) + 144LL) )
    {
      v7 = v5;
      v6 = StringCchCopyW(a2, v5, (char *)(v4 + 52));
      if ( v6 >= 0 )
        return (unsigned int)StringCchCatW((unsigned __int16 *)a2, v7, *(char **)(*((_QWORD *)this + 72) + 144LL));
    }
  }
  return (unsigned int)v6;
}
