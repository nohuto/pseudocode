/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ @ 0x180257700
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x180256060 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x180257840 (--_ECConditionEvaluator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801765E0 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1802073D0 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_Destroy @ 0x18021DB90 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18021DBF0 (DPA_DestroyCallback.c)
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  __int64 v2; // rsi
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rsi
  struct _DPA *v6; // rcx
  struct _DPA *v7; // rcx

  *(_QWORD *)this = &CConditionEvaluator::`vftable';
  v2 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IQueryContinue>((__int64 *)this + 5);
  v5 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( *((_QWORD *)this + 11) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v6 = (struct _DPA *)*((_QWORD *)this + 11);
      if ( v6 )
      {
        DPA_DestroyCallback(
          v6,
          (PFNDAENUMCALLBACK)CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::_StandardDestroyCB,
          0LL);
        *((_QWORD *)this + 11) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 11) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 10) && !IsProcessShutdownInProgress() )
  {
    v7 = (struct _DPA *)*((_QWORD *)this + 10);
    if ( v7 )
    {
      DPA_DestroyCallback(
        v7,
        (PFNDAENUMCALLBACK)CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::_StandardDestroyCB,
        0LL);
      *((_QWORD *)this + 10) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 10) = 0LL;
    }
  }
}
