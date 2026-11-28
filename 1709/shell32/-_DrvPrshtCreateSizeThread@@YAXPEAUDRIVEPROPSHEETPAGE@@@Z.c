/*
 * XREFs of ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180265730
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180265200 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180265424 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180265854 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall _DrvPrshtCreateSizeThread(struct DRIVEPROPSHEETPAGE *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rcx
  _DWORD *v4; // rdx

  if ( !*((_QWORD *)a1 + 15) )
  {
    v2 = DirectUI::HAllocAndZero((DirectUI *)0x30);
    if ( v2 )
    {
      v3 = *((_QWORD *)a1 + 14);
      *(_QWORD *)v2 = 0LL;
      v2[2] = 0;
      v2[3] = 0;
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *((_QWORD *)v2 + 4) = v3;
      if ( v3 )
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 16));
      v2[10] = 1;
    }
    *((_QWORD *)a1 + 15) = v2;
    if ( v2 )
    {
      v2[3] = 0;
      **((_QWORD **)a1 + 15) = *((_QWORD *)a1 + 16);
    }
  }
  v4 = (_DWORD *)*((_QWORD *)a1 + 15);
  if ( v4 )
  {
    if ( !v4[3] )
      SHCreateThread(
        (LPTHREAD_START_ROUTINE)DrvSizeThreadProc,
        v4,
        8u,
        (LPTHREAD_START_ROUTINE)DrvSizeThread_AddRefCallBack);
  }
}
