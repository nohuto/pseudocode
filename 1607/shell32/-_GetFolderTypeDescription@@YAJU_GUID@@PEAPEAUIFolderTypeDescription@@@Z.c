/*
 * XREFs of ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18010AF0C
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18010AB74 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800C8650 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetFolderTypeDescription(struct _GUID *a1, struct IFolderTypeDescription **a2)
{
  CByteHashTable *v2; // rax
  struct IFolderTypeDescription *v5; // rcx
  int Value; // eax
  int v7; // ebx
  int *v9; // [rsp+20h] [rbp-38h]
  struct IFolderTypeDescription *v10; // [rsp+40h] [rbp-18h] BYREF

  v2 = g_pftdCache;
  v5 = 0LL;
  v10 = 0LL;
  *a2 = 0LL;
  if ( v2 )
  {
    Value = CByteHashTable::_GetValue(v2, (unsigned __int8 *)a1, 0x10u, 0LL, v9, (unsigned __int8 *)&v10, 8);
    v5 = v10;
    v7 = Value;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
  {
    *a2 = v5;
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return (unsigned int)v7;
}
