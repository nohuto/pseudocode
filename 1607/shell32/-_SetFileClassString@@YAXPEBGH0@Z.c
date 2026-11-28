/*
 * XREFs of ?_SetFileClassString@@YAXPEBGH0@Z @ 0x18010C054
 * Callers:
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1801043C0 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     CachePropListByClass @ 0x18018CE94 (CachePropListByClass.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800C8120 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     SHLocalStrDupW @ 0x18010C0F4 (SHLocalStrDupW.c)
 */

void __fastcall _SetFileClassString(unsigned __int16 *a1, int a2, const unsigned __int16 *a3)
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v6; // rax
  struct FILECLASSENTRY *v7; // rax
  __int64 v8; // rcx
  HLOCAL *v9; // rbx
  RTL_SRWLOCK *v10; // rax
  __int64 v11; // rcx

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor((__int64)a1, &FileClassStore_SetFileClassString_Start);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1);
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(a1);
  if ( v7 )
  {
    v9 = (HLOCAL *)((char *)v7 + 8 * v4);
    LocalFree(v9[6]);
    v9[6] = 0LL;
    if ( a3 )
      SHLocalStrDupW(a3, v9 + 6);
  }
  v10 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v8);
  ReleaseSRWLockExclusive(v10);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v11, &FileClassStore_SetFileClassString_Stop);
}
