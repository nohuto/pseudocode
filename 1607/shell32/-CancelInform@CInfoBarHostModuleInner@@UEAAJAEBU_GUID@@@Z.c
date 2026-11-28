/*
 * XREFs of ?CancelInform@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@@Z @ 0x18009D150
 * Callers:
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18009BC80 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::CancelInform(CInfoBarHostModuleInner *this, const struct _GUID *a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  int v6; // ecx
  __int64 v7; // rdi
  _DWORD *v8; // rcx
  DirectUI::Element *v9; // rcx
  __int64 v10; // rax
  DirectUI::Value *v11; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+28h] [rbp-20h]

  Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 216, &v11);
  v4 = Children;
  if ( Children )
  {
    v6 = *Children;
    v7 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v8 = (_DWORD *)*((_QWORD *)v4 + 1);
        else
          v8 = v4 + 2;
        v9 = *(DirectUI::Element **)&v8[2 * v7];
        v12 = *((_OWORD *)v9 + 12);
        v10 = v12 - *(_QWORD *)&a2->Data1;
        if ( (_QWORD)v12 == *(_QWORD *)&a2->Data1 )
          v10 = *((_QWORD *)&v12 + 1) - *(_QWORD *)a2->Data4;
        if ( !v10 )
          DirectUI::Element::Destroy(v9, 1);
        v6 = *v4;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*v4 & 0xFFFFFFFu) );
    }
    DirectUI::Value::Release(v11);
  }
  return 0LL;
}
