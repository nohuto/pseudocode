/*
 * XREFs of ?_SetFileClassString@@YAXPEBGH0@Z @ 0x1800BB2BC
 * Callers:
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1800E1D90 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     CachePropListByClass @ 0x180243A54 (CachePropListByClass.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     SHLocalStrDupW @ 0x1800BB35C (SHLocalStrDupW.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800BB388 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 */

void __fastcall _SetFileClassString(const unsigned __int16 *a1, int a2, const unsigned __int16 *a3)
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v6; // rax
  struct FILECLASSENTRY *v7; // rax
  HLOCAL *v8; // rbx
  RTL_SRWLOCK *v9; // rax

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassString_Start);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(a1);
  if ( v7 )
  {
    v8 = (HLOCAL *)((char *)v7 + 8 * v4);
    LocalFree(v8[6]);
    v8[6] = 0LL;
    if ( a3 )
      SHLocalStrDupW(a3, v8 + 6);
  }
  v9 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassString_Stop);
}
