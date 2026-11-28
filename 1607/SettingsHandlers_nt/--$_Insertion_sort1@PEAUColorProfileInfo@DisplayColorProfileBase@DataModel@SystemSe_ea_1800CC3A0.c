/*
 * XREFs of ??$_Insertion_sort1@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@U1234@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@0@Z @ 0x1800CC3A0
 * Callers:
 *     ??$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0_JV_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CCE38 (--$_Sort@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JV_lambda_bdb58.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z @ 0x1800CD998 (--0ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@$$QEAU0123@@Z.c)
 *     ??4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800CE2A0 (--4ColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     _lambda_bdb5888b0e967fbff5b09e4b2eed30f2_::operator() @ 0x1800CEED4 (_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_--operator().c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Insertion_sort1<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rcx
  char v10; // al
  _BYTE v11[80]; // [rsp+20h] [rbp-78h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 72; i != a2; i += 72LL )
    {
      v5 = i;
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::ColorProfileInfo(v11, i);
      v8 = i;
      if ( (unsigned __int8)lambda_bdb5888b0e967fbff5b09e4b2eed30f2_::operator()(v6, v11, a1) )
      {
        if ( a1 != i )
        {
          do
          {
            v8 -= 72LL;
            SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v8 + 72, v8);
          }
          while ( v8 != a1 );
        }
        v9 = a1;
      }
      else
      {
        while ( 1 )
        {
          v8 -= 72LL;
          v10 = lambda_bdb5888b0e967fbff5b09e4b2eed30f2_::operator()(v7, v11, v8);
          v9 = v5;
          if ( !v10 )
            break;
          SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v5, v8);
          v5 = v8;
        }
      }
      SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo::operator=(v9, v11);
      std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v11);
    }
  }
}
