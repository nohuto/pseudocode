/*
 * XREFs of ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800116E0
 * Callers:
 *     ?OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z @ 0x180011570 (-OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800115D0 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 */

void __fastcall CMemoryByteStream::Close(CMemoryByteStream *this)
{
  void *v2; // rcx

  if ( !*((_DWORD *)this + 7) )
  {
    v2 = (void *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      operator delete(v2);
      *((_QWORD *)this + 1) = 0LL;
      *((_DWORD *)this + 4) = 0;
      *((_DWORD *)this + 5) = 0;
      *((_DWORD *)this + 6) = 0;
    }
  }
}
