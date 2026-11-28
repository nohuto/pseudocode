/*
 * XREFs of ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CBE4
 * Callers:
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800315D0 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180041910 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180107684 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CD38 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@AEBV-$vect.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180059400 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  __int64 v6; // rsi
  unsigned int Impl; // eax
  __int128 v8; // xmm0
  _OWORD *result; // rax
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-10h] BYREF

  if ( !((a3[1] - *a3) / 40LL) )
  {
    DWORD2(v10) = 0;
    *(_QWORD *)&v10 = a1 + 8;
    v8 = v10;
    goto LABEL_8;
  }
  v6 = a1 + 8;
  *((_QWORD *)&v10 + 1) = 1LL;
  *(_QWORD *)&v11 = a1 + 8;
  *(_QWORD *)&v10 = L"a";
  DWORD2(v11) = JsonBuilder::FindImpl(a1 + 8, 0LL, &v10);
  if ( DWORD2(v11) )
  {
    v12 = v11;
    Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(a1, &v11, &v12, a3);
    if ( DWORD2(v11) )
      goto LABEL_10;
  }
  *((_QWORD *)&v11 + 1) = 4LL;
  *(_QWORD *)&v11 = L"data";
  *(_QWORD *)&v12 = v6;
  Impl = JsonBuilder::FindImpl(v6, 0LL, &v11);
  DWORD2(v12) = Impl;
  if ( !Impl )
  {
LABEL_13:
    DWORD2(v12) = 0;
    *(_QWORD *)&v12 = v6;
    goto LABEL_7;
  }
  *((_QWORD *)&v11 + 1) = 8LL;
  *(_QWORD *)&v11 = L"baseData";
  *(_QWORD *)&v10 = v6;
  DWORD2(v10) = JsonBuilder::FindImpl(v6, Impl, &v11);
  if ( DWORD2(v10) )
  {
    Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(a1, &v11, &v10, a3);
    if ( DWORD2(v11) )
    {
LABEL_10:
      v8 = v11;
      goto LABEL_8;
    }
  }
  v11 = v12;
  Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(a1, &v12, &v11, a3);
  if ( !DWORD2(v12) )
    goto LABEL_13;
LABEL_7:
  v8 = v12;
LABEL_8:
  result = a2;
  *a2 = v8;
  return result;
}
