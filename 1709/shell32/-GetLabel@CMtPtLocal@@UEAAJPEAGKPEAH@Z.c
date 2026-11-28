/*
 * XREFs of ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x1802E2C10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x180237538 (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1802375AC (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetLabel(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3, int *a4)
{
  __int64 v5; // rsi
  __int64 v8; // rcx
  char *v9; // r8

  v5 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_MountPoint_GetLabel_Start);
  if ( (unsigned int)CMountPoint::_GetLabelFromReg(this, a2, v5) )
    goto LABEL_8;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v9 = *(char **)(*((_QWORD *)this + 72) + 152LL);
    if ( v9 )
    {
      if ( *(_WORD *)v9 )
      {
        StringCchCopyW((char *)a2, v5, v9);
LABEL_8:
        *a4 = 1;
        goto LABEL_9;
      }
    }
  }
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)this + 368LL))() )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 576LL))(
           this,
           a2,
           (unsigned int)v5) )
    {
      if ( *a2 )
        goto LABEL_8;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( (unsigned int)CMountPoint::_GetLegacyRegIconLabel(this, a2, v5, 0) )
    goto LABEL_8;
  (*(void (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 616LL))(
    this,
    a2,
    (unsigned int)v5);
  *a4 = 0;
LABEL_9:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, (__int64)&Shell32_MountPoint_GetLabel_Stop);
  return 0LL;
}
