/*
 * XREFs of DoesBoundedItemArrayMatchAQS @ 0x1802440FC
 * Callers:
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007C7A0 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180014A64 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     CreateConditionFromFullText @ 0x180243DFC (CreateConditionFromFullText.c)
 *     GrepDoesItemMatchCondition @ 0x1805054B4 (GrepDoesItemMatchCondition.c)
 */

__int64 __fastcall DoesBoundedItemArrayMatchAQS(
        struct IShellItemArray *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  int EstimatedCount; // esi
  unsigned int v7; // eax
  unsigned int v8; // r14d
  _QWORD v10[2]; // [rsp+30h] [rbp-61h] BYREF
  int v11; // [rsp+40h] [rbp-51h]
  void *v12; // [rsp+50h] [rbp-41h]
  int v13; // [rsp+68h] [rbp-29h]
  void *v14; // [rsp+80h] [rbp-11h] BYREF
  __int64 v15; // [rsp+88h] [rbp-9h] BYREF
  __int64 v16; // [rsp+90h] [rbp-1h] BYREF
  unsigned int i; // [rsp+98h] [rbp+7h] BYREF

  EstimatedCount = CreateConditionFromFullText(a3, a2, &v15);
  if ( EstimatedCount >= 0 )
  {
    i = 0;
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, &i);
    if ( EstimatedCount >= 0 )
    {
      v7 = i;
      if ( i )
        v7 = 1;
      v8 = 0;
      for ( i = v7; v8 < v7; v7 = i )
      {
        if ( (int)IShellItemArray_GetItemAt(a1, v8, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v14) >= 0 )
        {
          EstimatedCount = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v14 + 64LL))(
                             v14,
                             8LL,
                             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &v16);
          if ( EstimatedCount >= 0 )
          {
            memset_0(v10, 0, 0x48uLL);
            v10[0] = v16;
            v10[1] = v15;
            v12 = v14;
            v11 = 1;
            v13 = 1;
            EstimatedCount = GrepDoesItemMatchCondition((struct tagCONDITIONEVALINFO *)v10);
            if ( EstimatedCount >= 0 )
              v8 = i;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        ++v8;
        if ( EstimatedCount < 0 )
          break;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  *a5 = 0;
  return (unsigned int)EstimatedCount;
}
