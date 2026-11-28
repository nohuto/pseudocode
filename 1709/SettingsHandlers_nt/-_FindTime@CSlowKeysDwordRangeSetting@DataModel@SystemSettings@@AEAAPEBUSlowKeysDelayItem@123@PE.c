/*
 * XREFs of ?_FindTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAPEBUSlowKeysDelayItem@123@PEBG@Z @ 0x180079B68
 * Callers:
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180079600 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR **__fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_FindTime(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        const WCHAR *a2)
{
  unsigned __int64 v2; // rsi
  const WCHAR **v5; // rdi
  unsigned __int64 i; // rbx
  const WCHAR *v7; // r8
  const WCHAR **v8; // r14
  const WCHAR *v9; // rax
  const WCHAR *v10; // rcx

  v2 = *((_QWORD *)this + 33);
  v5 = 0LL;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( !v5 )
    {
      v7 = a2;
      v8 = *(const WCHAR ***)(*((_QWORD *)this + 32) + 8 * i);
      v9 = v8[1];
      if ( !a2 )
        v7 = &PreviousValue;
      if ( v9 == (const WCHAR *)-1LL )
      {
        if ( *v8 )
        {
          do
            v9 = (const WCHAR *)((char *)v9 + 1);
          while ( (*v8)[(_QWORD)v9] );
        }
        else
        {
          LODWORD(v9) = 0;
        }
      }
      v10 = &PreviousValue;
      if ( *v8 )
        v10 = *v8;
      if ( CompareStringOrdinal(v10, (int)v9, v7, -(a2 != 0LL), 1) == 2 )
        v5 = v8;
    }
  }
  return v5;
}
