/*
 * XREFs of ?_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CA0B4
 * Callers:
 *     ?DoGetValueAsyncWork@CDisplayDuplicate@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BFC70 (-DoGetValueAsyncWork@CDisplayDuplicate@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C0A60 (-GetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C6DB0 (-SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayDuplicate::_Initialize(
        SystemSettings::DataModel::CDisplayDuplicate *this)
{
  __int64 result; // rax
  int v3; // ebx
  _DWORD *v4; // r15
  LPVOID *v5; // rdi
  unsigned int v6; // esi

  result = 2147500037LL;
  if ( byte_1803A1B78 )
  {
    if ( *((_BYTE *)this + 236) )
    {
      return 0LL;
    }
    else
    {
      v3 = 0;
      v4 = (_DWORD *)((char *)this + 228);
      if ( *((int *)this + 57) > 0 )
      {
        v5 = (LPVOID *)((char *)this + 256);
        do
        {
          CoTaskMemFree(*v5);
          ++v3;
          v5 += 3;
        }
        while ( v3 < *v4 );
      }
      v6 = *((_DWORD *)this + 56);
      *v4 = *((_DWORD *)this + 58);
      result = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, char *, _DWORD *))(*(_QWORD *)qword_1803A1BC8
                                                                                          + 248LL))(
                 qword_1803A1BC8,
                 v6,
                 (char *)this + 248,
                 v4);
      if ( (int)result >= 0 )
        *((_BYTE *)this + 236) = 1;
    }
  }
  return result;
}
