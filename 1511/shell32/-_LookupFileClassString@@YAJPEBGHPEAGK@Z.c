/*
 * XREFs of ?_LookupFileClassString@@YAJPEBGHPEAGK@Z @ 0x18042E030
 * Callers:
 *     LookupCachedPropListByClass @ 0x180245A70 (LookupCachedPropListByClass.c)
 * Callees:
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x18000D228 (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _LookupFileClassString(const unsigned __int16 *a1, __int64 a2, char *a3, unsigned int a4)
{
  __int64 v5; // rdi
  __int64 v7; // rsi
  RTL_SRWLOCK *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // r8
  unsigned int v12; // ebx
  RTL_SRWLOCK *v13; // rax

  v5 = a4;
  v7 = (int)a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassString_Start);
  v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(a1, a2, a3);
  AcquireSRWLockShared(v8);
  v11 = (char *)*((_QWORD *)_LookupForGet(a1) + v7 + 6);
  if ( v11 )
  {
    v12 = StringCchCopyW(a3, v5, v11);
  }
  else
  {
    *(_WORD *)a3 = 0;
    v12 = -2147023728;
  }
  v13 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v10, v9, v11);
  ReleaseSRWLockShared(v13);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassString_Stop);
  return v12;
}
