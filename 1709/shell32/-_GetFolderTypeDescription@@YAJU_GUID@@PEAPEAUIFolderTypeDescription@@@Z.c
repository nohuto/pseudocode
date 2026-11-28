/*
 * XREFs of ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18009FFE8
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18009FE5C (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180077D10 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetFolderTypeDescription(struct _GUID *a1, struct IFolderTypeDescription **a2)
{
  struct IFolderTypeDescription *v2; // rsi
  CByteHashTable *v3; // rdi
  signed int v6; // ebx
  unsigned int v7; // eax
  __int64 *i; // rdx
  BOOL v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax

  *a2 = 0LL;
  v2 = 0LL;
  v3 = g_pftdCache;
  if ( g_pftdCache )
  {
    v6 = *((_QWORD *)g_pftdCache + 2) == 0LL ? 0x80004005 : 0;
    if ( *((_QWORD *)g_pftdCache + 2) )
    {
      if ( *(_QWORD *)g_pftdCache )
        v7 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
               a1,
               16LL,
               *((unsigned int *)g_pftdCache + 3));
      else
        v7 = (unsigned int)CalculateZobelHash((unsigned __int8 *)a1, 0x10uLL) % *((_DWORD *)v3 + 3);
      for ( i = *(__int64 **)(*((_QWORD *)v3 + 2) + 8LL * v7); i; i = (__int64 *)*i )
      {
        v9 = *((_DWORD *)i + 2) == 16;
        if ( *((_DWORD *)i + 2) == 16 )
        {
          v10 = *((unsigned int *)v3 + 8);
          v11 = *(_QWORD *)&a1->Data1 - *(__int64 *)((char *)i + v10);
          if ( *(_QWORD *)&a1->Data1 == *(__int64 *)((char *)i + v10) )
            v11 = *(_QWORD *)a1->Data4 - *(__int64 *)((char *)i + v10 + 8);
          if ( !v11 )
            break;
          v9 = 0;
        }
        if ( v9 )
          break;
      }
      v6 = i == 0LL ? 0x8002802B : 0;
      if ( i )
      {
        v6 = *((_DWORD *)v3 + 6) != 8 ? 0x8002802B : 0;
        if ( *((_DWORD *)v3 + 6) == 8 )
          v2 = *(struct IFolderTypeDescription **)((char *)i + *((unsigned int *)v3 + 7));
      }
    }
  }
  else
  {
    v6 = -2147467259;
  }
  if ( v6 >= 0 )
  {
    *a2 = v2;
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  return (unsigned int)v6;
}
