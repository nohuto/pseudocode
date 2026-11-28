/*
 * XREFs of sub_1802CC43C @ 0x1802CC43C
 * Callers:
 *     sub_1802CA650 @ 0x1802CA650 (sub_1802CA650.c)
 *     sub_180323664 @ 0x180323664 (sub_180323664.c)
 *     sub_180332210 @ 0x180332210 (sub_180332210.c)
 *     sub_1803380E8 @ 0x1803380E8 (sub_1803380E8.c)
 *     sub_18034765C @ 0x18034765C (sub_18034765C.c)
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 *     sub_1803B4094 @ 0x1803B4094 (sub_1803B4094.c)
 *     sub_1803C1854 @ 0x1803C1854 (sub_1803C1854.c)
 *     sub_1805A4828 @ 0x1805A4828 (sub_1805A4828.c)
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 */

char __fastcall sub_1802CC43C(struct DirectUI::Element *a1, _DWORD *a2, unsigned __int64 a3)
{
  char result; // al
  HRESULT v7; // edi
  unsigned __int64 v8; // r14
  IRawElementProviderSimple *v9; // rcx
  int v10; // eax
  PROPERTYID v11; // edx
  IRecordInfo *v12; // xmm1_8
  __int128 v13; // xmm0
  IRecordInfo *v14; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-20h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+98h] [rbp+38h] BYREF

  result = DirectUI::EventManager::FWantAnyEvent(a1);
  if ( result )
  {
    result = DirectUI::Element::GetAccessible(a1);
    if ( result )
    {
      result = DirectUI::Element::GetVisible(a1);
      if ( result )
      {
        v7 = 0;
        v8 = 0LL;
        for ( pProvider = 0LL; v8 < a3; a2 += 14 )
        {
          if ( v7 < 0 )
            break;
          if ( DirectUI::EventManager::WantPropertyEvent(*a2) )
          {
            v9 = pProvider;
            if ( !pProvider )
            {
              v10 = sub_1802C92F0((__int64)a1, (__int64)&pProvider);
              v9 = pProvider;
              v7 = v10;
            }
            if ( v7 >= 0 )
            {
              v11 = *a2;
              v12 = (IRecordInfo *)*((_QWORD *)a2 + 6);
              *(_OWORD *)&newValue.vt = *((_OWORD *)a2 + 2);
              v13 = *(_OWORD *)(a2 + 2);
              newValue.pRecInfo = v12;
              v14 = (IRecordInfo *)*((_QWORD *)a2 + 3);
              *(_OWORD *)&oldValue.vt = v13;
              oldValue.pRecInfo = v14;
              v7 = UiaRaiseAutomationPropertyChangedEvent(v9, v11, &oldValue, &newValue);
            }
          }
          ++v8;
        }
        return sub_180134398((volatile signed __int32 **)&pProvider);
      }
    }
  }
  return result;
}
