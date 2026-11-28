/*
 * XREFs of ??0ResultException@wil@@QEAA@J@Z @ 0x18012BC3C
 * Callers:
 *     ?IsSatisfied@CTransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18012BEE8 (-IsSatisfied@CTransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnost.c)
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180060978 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(wil::ResultException *this)
{
  wil::ResultException *result; // rax
  _OWORD v3[9]; // [rsp+20h] [rbp-128h] BYREF
  _OWORD v4[9]; // [rsp+B0h] [rbp-98h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &wil::ResultException::`vftable';
  memset(v3, 0, sizeof(v3));
  *(_QWORD *)&v3[0] = 0x87C5101900000000uLL;
  v4[0] = v3[0];
  v4[1] = v3[1];
  v4[2] = v3[2];
  v4[3] = v3[3];
  v4[4] = v3[4];
  v4[5] = v3[5];
  v4[6] = v3[6];
  v4[7] = v3[7];
  v4[8] = v3[8];
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  wil::StoredFailureInfo::SetFailureInfo(
    (wil::ResultException *)((char *)this + 24),
    (const struct wil::FailureInfo *)v4);
  *((_QWORD *)this + 23) = 0LL;
  result = this;
  *((_QWORD *)this + 24) = 0LL;
  return result;
}
