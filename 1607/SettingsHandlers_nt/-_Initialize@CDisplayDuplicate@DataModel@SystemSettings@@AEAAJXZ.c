/*
 * XREFs of ?_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C5B9C
 * Callers:
 *     ?DoGetValueAsyncWork@CDisplayDuplicate@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BCDC0 (-DoGetValueAsyncWork@CDisplayDuplicate@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BDC70 (-GetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C31B0 (-SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayDuplicate::_Initialize(
        SystemSettings::DataModel::CDisplayDuplicate *this)
{
  __int64 result; // rax
  int v3; // edi
  _DWORD *v4; // r14
  LPVOID *v5; // rsi

  result = 2147500037LL;
  if ( byte_18044DA28 )
  {
    if ( *((_BYTE *)this + 248) )
    {
      return 0LL;
    }
    else
    {
      v3 = 0;
      v4 = (_DWORD *)((char *)this + 240);
      if ( *((int *)this + 60) > 0 )
      {
        v5 = (LPVOID *)((char *)this + 272);
        do
        {
          CoTaskMemFree(*v5);
          ++v3;
          v5 += 3;
        }
        while ( v3 < *v4 );
      }
      *v4 = *((_DWORD *)this + 61);
      result = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, char *, _DWORD *))(*(_QWORD *)qword_18044DA78
                                                                                          + 248LL))(
                 qword_18044DA78,
                 (unsigned int)dword_18044DA84,
                 (char *)this + 264,
                 v4);
      if ( (int)result >= 0 )
        *((_BYTE *)this + 248) = 1;
    }
  }
  return result;
}
