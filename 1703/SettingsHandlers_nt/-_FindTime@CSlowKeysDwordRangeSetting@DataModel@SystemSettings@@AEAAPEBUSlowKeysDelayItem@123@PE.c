/*
 * XREFs of ?_FindTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAPEBUSlowKeysDelayItem@123@PEBG@Z @ 0x18007B918
 * Callers:
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007B3B0 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR **__fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_FindTime(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        const WCHAR *a2)
{
  unsigned __int64 v2; // rbp
  const WCHAR **v5; // rdi
  unsigned __int64 i; // rbx
  const WCHAR **v7; // rsi
  const WCHAR *v8; // r8
  const WCHAR *v9; // rax
  const WCHAR *v10; // rcx

  v2 = *((_QWORD *)this + 31);
  v5 = 0LL;
  for ( i = 0LL; i < v2; ++i )
  {
    v7 = *(const WCHAR ***)(*((_QWORD *)this + 30) + 8 * i);
    if ( !v5 )
    {
      v8 = a2;
      v9 = v7[1];
      if ( !a2 )
        v8 = &pszDefault;
      if ( v9 == (const WCHAR *)-1LL )
      {
        if ( *v7 )
        {
          do
            v9 = (const WCHAR *)((char *)v9 + 1);
          while ( (*v7)[(_QWORD)v9] );
        }
        else
        {
          LODWORD(v9) = 0;
        }
      }
      v10 = &pszDefault;
      if ( *v7 )
        v10 = *v7;
      if ( CompareStringOrdinal(v10, (int)v9, v8, -(a2 != 0LL), 1) == 2 )
        v5 = v7;
    }
  }
  return v5;
}
