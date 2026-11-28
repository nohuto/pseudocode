/*
 * XREFs of ?CancelInform@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@@Z @ 0x18001B480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::CancelInform(CInfoBarHostModuleInner *this, const struct _GUID *a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  DirectUI::Element *v6; // rcx
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rdi
  _DWORD *v10; // rcx
  DirectUI::Value *v11; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+28h] [rbp-20h]

  Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 216, &v11);
  v4 = Children;
  if ( Children )
  {
    v8 = *Children;
    v9 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v8 & 0x10000000) != 0 )
          v10 = (_DWORD *)*((_QWORD *)v4 + 1);
        else
          v10 = v4 + 2;
        v6 = *(DirectUI::Element **)&v10[2 * v9];
        v12 = *((_OWORD *)v6 + 12);
        v7 = v12 - *(_QWORD *)&a2->Data1;
        if ( (_QWORD)v12 == *(_QWORD *)&a2->Data1 )
          v7 = *((_QWORD *)&v12 + 1) - *(_QWORD *)a2->Data4;
        if ( !v7 )
          DirectUI::Element::Destroy(v6, 1);
        v8 = *v4;
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < (*v4 & 0xFFFFFFFu) );
    }
    DirectUI::Value::Release(v11);
  }
  return 0LL;
}
