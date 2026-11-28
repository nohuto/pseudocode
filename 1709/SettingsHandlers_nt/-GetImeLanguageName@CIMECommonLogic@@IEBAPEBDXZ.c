/*
 * XREFs of ?GetImeLanguageName@CIMECommonLogic@@IEBAPEBDXZ @ 0x18012E9F8
 * Callers:
 *     ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x18012E454 (-DeleteHistory@CIMECommonLogic@@QEAAXXZ.c)
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x18012F0D8 (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 * Callees:
 *     <none>
 */

const char *__fastcall CIMECommonLogic::GetImeLanguageName(CIMECommonLogic *this)
{
  __int64 v1; // rax
  const char *result; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx

  v1 = *((_QWORD *)this + 1) - *(_QWORD *)&CLSID_CImeSettingsJpn.Data1;
  if ( !v1 )
    v1 = *((_QWORD *)this + 2) - *(_QWORD *)CLSID_CImeSettingsJpn.Data4;
  if ( !v1 )
    return "Japanese";
  v3 = *((_QWORD *)this + 1) - *(_QWORD *)&CLSID_CImeSettingsKor.Data1;
  if ( !v3 )
    v3 = *((_QWORD *)this + 2) - *(_QWORD *)CLSID_CImeSettingsKor.Data4;
  if ( !v3 )
    return "Korean";
  v4 = *((_QWORD *)this + 1) - qword_1803B4D60;
  if ( !v4 )
    v4 = *((_QWORD *)this + 2) - qword_1803B4D68;
  if ( !v4 )
    return "ChtBopomofo";
  v5 = *((_QWORD *)this + 1) - 0x4D397D69FDB3C379LL;
  if ( *((_QWORD *)this + 1) == 0x4D397D69FDB3C379LL )
    v5 = *((_QWORD *)this + 2) + 0x41F8FF4FDE598A47LL;
  if ( !v5 )
    return "ChtChangJie";
  v6 = *((_QWORD *)this + 1) - 0x49F4E734557D33F4LL;
  if ( *((_QWORD *)this + 1) == 0x49F4E734557D33F4LL )
    v6 = *((_QWORD *)this + 2) - 0x1E7B354D950F368BLL;
  result = "ChtQuick";
  if ( v6 )
    return "Other";
  return result;
}
