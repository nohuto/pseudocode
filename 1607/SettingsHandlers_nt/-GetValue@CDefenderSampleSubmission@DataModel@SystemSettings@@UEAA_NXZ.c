/*
 * XREFs of ?GetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAA_NXZ @ 0x1802316E0
 * Callers:
 *     ??0CDefenderSampleSubmission@DataModel@SystemSettings@@QEAA@XZ @ 0x1802300F4 (--0CDefenderSampleSubmission@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180231464 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x180231DF0 (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CDefenderSampleSubmission::GetValue(
        SystemSettings::DataModel::CDefenderSampleSubmission *this)
{
  BOOL *v1; // rsi
  BOOL v2; // edi
  CDataLayerBase *v4; // rcx
  int v5; // eax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (BOOL *)((char *)this + 200);
  v2 = 0;
  v7 = 0;
  CDataLayerBase::GetValue(this, L"SpyNet", L"SubmitSamplesConsent", &v7, (int *)this + 50);
  *((_DWORD *)this + 51) = !*v1;
  if ( *v1 )
    v2 = CDataLayerBase::IsEnabled(v4) != 0;
  v5 = v7 - 1;
  *v1 = v2;
  return (v5 & 0xFFFFFFFD) == 0;
}
