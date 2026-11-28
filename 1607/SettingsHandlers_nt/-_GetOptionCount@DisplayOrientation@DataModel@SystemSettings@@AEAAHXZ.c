/*
 * XREFs of ?_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ @ 0x1800C591C
 * Callers:
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C74E0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C5C50 (-_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayOrientation::_GetOptionCount(
        SystemSettings::DataModel::DisplayOrientation *this)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rax
  int v4; // edx
  int v6; // [rsp+48h] [rbp+10h] BYREF
  char v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  SystemSettings::DataModel::DisplayOrientation::_Initialize(this);
  if ( (*(int (__fastcall **)(struct CDisplayData *, _QWORD, int *, char *))(*(_QWORD *)qword_18044DA78 + 280LL))(
         qword_18044DA78,
         (unsigned int)dword_18044DA84,
         &v6,
         &v7) >= 0 )
  {
    v3 = &unk_1803920B8;
    v4 = 0;
    do
    {
      if ( (v6 & *((_DWORD *)this + 59) & *v3) != 0 )
        ++v2;
      ++v4;
      ++v3;
    }
    while ( (unsigned __int64)v4 < 4 );
  }
  return v2;
}
