/*
 * XREFs of sub_1804DA2F4 @ 0x1804DA2F4
 * Callers:
 *     sub_1804D963C @ 0x1804D963C (sub_1804D963C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804B8548 @ 0x1804B8548 (sub_1804B8548.c)
 *     sub_1804B85DC @ 0x1804B85DC (sub_1804B85DC.c)
 *     sub_1804B8640 @ 0x1804B8640 (sub_1804B8640.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

__int64 __fastcall sub_1804DA2F4(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v7; // ebx
  const WCHAR *v8; // r8
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rsi
  int v12; // eax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  void *ppv; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v7 = sub_180548884(a1, L"eTitle", v4, 0LL);
    if ( v7 >= 0 )
    {
      v8 = *(const WCHAR **)(a2 + 24);
      if ( !v8 )
        goto LABEL_8;
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      if ( !v9 )
LABEL_8:
        v8 = L" ";
      v7 = sub_180548884(a1, L"eDescription", v8, 0LL);
      if ( v7 >= 0 )
      {
        v7 = sub_180548A58(a1, DirectUI::Element::AccNameProp, *(_QWORD *)(a2 + 32), 0LL);
        if ( v7 >= 0 )
        {
          if ( *(_DWORD *)a2 )
          {
            if ( *(_DWORD *)a2 == 1 )
            {
              v13 = StrToID(L"eNonAppIcon");
              Descendent = DirectUI::Element::FindDescendent(a1, v13);
              v12 = sub_1804B85DC(Descendent, *(_WORD *)(a2 + 8));
            }
            else
            {
              if ( *(_DWORD *)a2 != 2 )
                return (unsigned int)-2147418113;
              v10 = StrToID(L"eNonAppIcon");
              Descendent = DirectUI::Element::FindDescendent(a1, v10);
              v12 = sub_1804B8548(Descendent, *(HICON *)(a2 + 8));
            }
            v7 = v12;
            if ( v12 >= 0 )
              DirectUI::Element::SetLayoutPos(Descendent, 0);
          }
          else
          {
            ppv = 0LL;
            sub_180008184((__int64 *)&ppv);
            v7 = SHCreateItemInKnownFolder(&kfid, 0x4000u, *(PCWSTR *)(a2 + 8), &stru_180612478, &ppv);
            if ( v7 >= 0 )
            {
              v7 = sub_1804B8640(a1, (__int64)ppv, a3);
              if ( v7 >= 0 )
              {
                v14 = StrToID(L"eAppIconContainer");
                v15 = DirectUI::Element::FindDescendent(a1, v14);
                DirectUI::Element::SetLayoutPos(v15, 0);
              }
            }
            sub_180008184((__int64 *)&ppv);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
