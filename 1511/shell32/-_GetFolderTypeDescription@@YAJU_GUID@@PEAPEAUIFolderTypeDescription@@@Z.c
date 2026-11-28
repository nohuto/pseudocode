/*
 * XREFs of ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18009875C
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800985B0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BFF80 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetFolderTypeDescription(struct _GUID *a1, struct IFolderTypeDescription **a2)
{
  struct IFolderTypeDescription *v3; // rdi
  CByteHashTable *v5; // rcx
  int Value; // eax
  int v7; // esi
  int *v9; // [rsp+20h] [rbp-38h]
  struct IFolderTypeDescription *v10; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0LL;
  v10 = 0LL;
  v5 = g_pftdCache;
  *a2 = 0LL;
  if ( v5 )
  {
    Value = CByteHashTable::_GetValue(v5, (const unsigned __int8 *)a1, 0x10u, 0LL, v9, (unsigned __int8 *)&v10, 8);
    v3 = v10;
    v7 = Value;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
  {
    *a2 = v3;
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return (unsigned int)v7;
}
