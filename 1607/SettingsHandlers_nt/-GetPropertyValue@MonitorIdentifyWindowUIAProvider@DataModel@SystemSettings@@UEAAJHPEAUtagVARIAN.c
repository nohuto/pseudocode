/*
 * XREFs of ?GetPropertyValue@MonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1800E0ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider::GetPropertyValue(
        SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *this,
        int a2,
        struct tagVARIANT *a3)
{
  const OLECHAR *v6; // rcx
  BSTR v7; // rax

  VariantInit(a3);
  if ( a2 == 30011 )
  {
    v6 = (const OLECHAR *)L"MonitorIdentifyWindow";
  }
  else
  {
    if ( a2 != 30005 )
      return 0LL;
    v6 = (const OLECHAR *)*((_QWORD *)this + 3);
  }
  v7 = SysAllocString(v6);
  if ( v7 )
  {
    a3->llVal = (LONGLONG)v7;
    a3->vt = 8;
  }
  return 0LL;
}
