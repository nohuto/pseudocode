/*
 * XREFs of ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x1800444F8
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18004341C (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800A8088 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetFolderTypeDescription(struct _GUID *a1, struct IFolderTypeDescription **a2)
{
  CByteHashTable *v3; // rdi
  struct IFolderTypeDescription *v4; // rcx
  bool v6; // cf
  signed int v7; // ebx
  unsigned int v8; // eax
  int *v9; // r9
  __int64 *v10; // rdx
  signed int ValueWorker; // eax
  __int64 v13; // rcx
  BOOL v14; // eax
  __int64 v15; // rax
  size_t Size; // [rsp+28h] [rbp-30h]
  unsigned __int8 v17[40]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = g_pftdCache;
  v4 = 0LL;
  if ( g_pftdCache )
  {
    v6 = *((_QWORD *)g_pftdCache + 2) != 0LL;
    *(_QWORD *)v17 = 0LL;
    v7 = v6 ? 0 : 0x80004005;
    if ( *((_QWORD *)g_pftdCache + 2) )
    {
      if ( *(_QWORD *)g_pftdCache )
        v8 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
               a1,
               16LL,
               *((unsigned int *)g_pftdCache + 3));
      else
        v8 = CalculateZobelHash(a1, 0x10uLL) % *((_DWORD *)v3 + 3);
      v10 = *(__int64 **)(*((_QWORD *)v3 + 2) + 8LL * v8);
      if ( v10 )
      {
        v13 = *((unsigned int *)v3 + 8);
        while ( 1 )
        {
          v14 = *((_DWORD *)v10 + 2) == 16;
          if ( *((_DWORD *)v10 + 2) == 16 )
          {
            v15 = *(_QWORD *)&a1->Data1 - *(__int64 *)((char *)v10 + v13);
            if ( *(_QWORD *)&a1->Data1 == *(__int64 *)((char *)v10 + v13) )
              v15 = *(_QWORD *)a1->Data4 - *(__int64 *)((char *)v10 + v13 + 8);
            if ( !v15 )
              break;
            v14 = 0;
          }
          if ( !v14 )
          {
            v10 = (__int64 *)*v10;
            if ( v10 )
              continue;
          }
          break;
        }
      }
      LODWORD(Size) = 8;
      ValueWorker = CByteHashTable::_GetValueWorker(v3, (struct CByteHashTable::BHASHENTRY *)v10, 0LL, v9, v17, Size);
      v4 = *(struct IFolderTypeDescription **)v17;
      v7 = ValueWorker;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
  {
    *a2 = v4;
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return (unsigned int)v7;
}
