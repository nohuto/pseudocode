/*
 * XREFs of sub_18021C010 @ 0x18021C010
 * Callers:
 *     sub_18022275C @ 0x18022275C (sub_18022275C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180219BA0 @ 0x180219BA0 (sub_180219BA0.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18021C010(__int64 a1, int a2, int a3)
{
  unsigned int v3; // r15d
  wchar_t **v4; // rbx
  int v5; // r13d
  __int64 v6; // rdi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r12
  _DWORD *v13; // rax
  __int64 v14; // rbx
  int v16; // [rsp+20h] [rbp-28h] BYREF
  int v17; // [rsp+24h] [rbp-24h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h] BYREF
  DirectUI::Value *v19; // [rsp+30h] [rbp-18h] BYREF
  wchar_t **v20; // [rsp+38h] [rbp-10h]
  int v24; // [rsp+A8h] [rbp+60h]

  v3 = 0;
  v4 = off_1806AB430;
  v5 = 0;
  v20 = off_1806AB430;
  v24 = 0;
  v6 = a1;
  do
  {
    v7 = StrToID(*v4);
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(v6 + 232), v7);
    if ( Descendent )
    {
      v19 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v19);
      v10 = Children;
      if ( Children )
      {
        v11 = 0LL;
        v12 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          do
          {
            if ( (*v10 & 0x10000000) != 0 )
              v13 = (_DWORD *)*((_QWORD *)v10 + 1);
            else
              v13 = v10 + 2;
            v14 = *(_QWORD *)&v13[2 * v11];
            if ( v14 )
            {
              v18 = 0LL;
              sub_180008184(&v18);
              sub_180219BA0(v14, &v18);
              if ( v18
                && (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v18 + 216LL))(v18, &v16, &v17) >= 0
                && v16 == a2
                && (!a3 || v17 == 1) )
              {
                ++v3;
              }
              sub_180008184(&v18);
            }
            ++v11;
          }
          while ( v11 < v12 );
          v5 = v24;
          v4 = v20;
          v6 = a1;
        }
      }
      sub_18021A9A4(&v19);
    }
    ++v5;
    ++v4;
    v24 = v5;
    v20 = v4;
  }
  while ( (unsigned __int64)v5 < 6 );
  return v3;
}
