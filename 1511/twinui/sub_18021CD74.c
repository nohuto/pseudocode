/*
 * XREFs of sub_18021CD74 @ 0x18021CD74
 * Callers:
 *     sub_180219810 @ 0x180219810 (sub_180219810.c)
 *     sub_18021AB00 @ 0x18021AB00 (sub_18021AB00.c)
 *     sub_18021C5B4 @ 0x18021C5B4 (sub_18021C5B4.c)
 *     sub_18021CB74 @ 0x18021CB74 (sub_18021CB74.c)
 * Callees:
 *     sub_180219CC8 @ 0x180219CC8 (sub_180219CC8.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18021CD74(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rbx
  wchar_t **v3; // r12
  int v4; // ebp
  __int64 v5; // r13
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r14
  _DWORD *v12; // rax
  __int64 v13; // r15
  PCWSTR psz2; // [rsp+80h] [rbp+18h] BYREF
  DirectUI::Value *v18; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = off_1806AB430;
  v4 = 0;
  v5 = a1;
  do
  {
    if ( v2 )
      break;
    v6 = StrToID(*v3);
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(v5 + 232), v6);
    if ( Descendent )
    {
      v18 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v18);
      v9 = Children;
      if ( Children )
      {
        v10 = 0LL;
        v11 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          do
          {
            if ( v2 )
              break;
            if ( (*v9 & 0x10000000) != 0 )
              v12 = (_DWORD *)*((_QWORD *)v9 + 1);
            else
              v12 = v9 + 2;
            v13 = *(_QWORD *)&v12[2 * v10];
            if ( v13 && (int)sub_180219CC8(*(_QWORD *)&v12[2 * v10], &psz2) >= 0 )
            {
              if ( !StrCmpIW(a2, psz2) )
                v2 = v13;
              CoTaskMemFree((LPVOID)psz2);
            }
            ++v10;
          }
          while ( v10 < v11 );
          v5 = a1;
        }
      }
      sub_18021A9A4(&v18);
    }
    ++v4;
    ++v3;
  }
  while ( (unsigned __int64)v4 < 6 );
  return v2;
}
