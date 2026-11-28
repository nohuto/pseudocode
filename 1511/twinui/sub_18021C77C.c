/*
 * XREFs of sub_18021C77C @ 0x18021C77C
 * Callers:
 *     sub_180219F9C @ 0x180219F9C (sub_180219F9C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18021C77C(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rsi
  HRESULT v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  int pvParam; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+34h] [rbp-Ch]
  int v12; // [rsp+3Ch] [rbp-4h]
  int v13; // [rsp+78h] [rbp+38h] BYREF
  void *ppv; // [rsp+80h] [rbp+40h] BYREF
  PCWSTR pszItem; // [rsp+88h] [rbp+48h] BYREF

  v2 = StrToID(L"eIconContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    v6 = *(_QWORD *)(a1 + 376);
    if ( v6 )
    {
      v13 = 0;
      pszItem = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v6 + 208LL))(v6, &pszItem);
      if ( v5 >= 0 )
      {
        if ( *pszItem )
        {
          ppv = 0LL;
          sub_180008184((__int64 *)&ppv);
          v5 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(void *, __int128 *, int *))(*(_QWORD *)ppv + 144LL))(
                   ppv,
                   &xmmword_18063B040,
                   &v13);
          sub_180008184((__int64 *)&ppv);
          v7 = v13;
        }
        else
        {
          pvParam = 16;
          v11 = 0LL;
          v12 = 0;
          SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0);
          v8 = 20011LL;
          if ( (v11 & 1) != 0 )
            v8 = 20348LL;
          v7 = ColorFromEnumI(v8);
          v13 = v7;
        }
        if ( v5 >= 0 )
          v5 = DirectUI::Element::SetBackgroundColor(v4, v7 | 0xFF000000);
      }
      CoTaskMemFree((LPVOID)pszItem);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetBackgroundColor(Descendent, *(_DWORD *)(a1 + 424) | 0xFF000000);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
