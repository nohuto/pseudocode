/*
 * XREFs of ?_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ @ 0x1803630EC
 * Callers:
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x18036925C (-_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusService::_CalculateMinTileAreaHeight(DirectUI::Element **this)
{
  int v2; // edi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v6; // r14
  int v7; // edx
  __int64 v8; // rsi
  _DWORD *v9; // rbx
  DirectUI::Element *v10; // rbx
  const struct tagSIZE *DesiredSize; // r13
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rbx
  const struct tagSIZE *v14; // rbp
  LONG cy; // ecx
  DirectUI::Value *v17; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v17 = 0LL;
  v3 = StrToID(L"eltTileArea");
  Descendent = DirectUI::Element::FindDescendent(this[29], v3);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v17);
  v6 = Children;
  if ( Children )
  {
    v7 = *Children;
    v8 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v7 & 0x10000000) != 0 )
          v9 = (_DWORD *)*((_QWORD *)v6 + 1);
        else
          v9 = v6 + 2;
        v10 = *(DirectUI::Element **)&v9[2 * v8];
        if ( v10 && DirectUI::Element::GetLayoutPos(v10) != -3 )
        {
          DesiredSize = DirectUI::Element::GetDesiredSize(v10);
          v12 = StrToID(L"eltDivider");
          v13 = DirectUI::Element::FindDescendent(v10, v12);
          v14 = DirectUI::Element::GetDesiredSize(v13);
          if ( DirectUI::Element::GetLayoutPos(v13) == -3 )
            cy = 0;
          else
            cy = v14->cy;
          if ( DesiredSize->cy - cy > v2 )
            v2 = DesiredSize->cy - cy;
        }
        v7 = *v6;
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (*v6 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&v17);
  return (unsigned int)v2;
}
