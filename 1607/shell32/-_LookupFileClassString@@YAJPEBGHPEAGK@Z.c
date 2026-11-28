/*
 * XREFs of ?_LookupFileClassString@@YAJPEBGHPEAGK@Z @ 0x18044DE24
 * Callers:
 *     LookupCachedPropListByClass @ 0x18018CF0C (LookupCachedPropListByClass.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x1800C6E2C (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _LookupFileClassString(unsigned __int16 *a1, int a2, char *a3, unsigned int a4)
{
  __int64 v5; // rdi
  __int64 v7; // rsi
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rcx
  char *v10; // r8
  unsigned int v11; // ebx
  RTL_SRWLOCK *v12; // rax
  __int64 v13; // rcx

  v5 = a4;
  v7 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor((__int64)a1, &FileClassStore_LookupFileClassString_Start);
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1);
  AcquireSRWLockShared(v8);
  v10 = (char *)*((_QWORD *)_LookupForGet(a1) + v7 + 6);
  if ( v10 )
  {
    v11 = StringCchCopyW(a3, v5, v10);
  }
  else
  {
    *(_WORD *)a3 = 0;
    v11 = -2147023728;
  }
  v12 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v9);
  ReleaseSRWLockShared(v12);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v13, &FileClassStore_LookupFileClassString_Stop);
  return v11;
}
