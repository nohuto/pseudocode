/*
 * XREFs of sub_1803481BC @ 0x1803481BC
 * Callers:
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18032DA0C @ 0x18032DA0C (sub_18032DA0C.c)
 *     sub_180333904 @ 0x180333904 (sub_180333904.c)
 *     sub_18057CAC4 @ 0x18057CAC4 (sub_18057CAC4.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_1803481BC(__int64 a1, DirectUI::Element *a2, _DWORD *a3)
{
  int RootRelativeBounds; // edi
  struct DirectUI::Element *Root; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r14
  DirectUI::Element *v9; // rbx
  LONG v10; // r14d
  LONG v11; // r15d
  float v12; // xmm0_4
  float v14; // [rsp+20h] [rbp-30h] BYREF
  float v15; // [rsp+24h] [rbp-2Ch]
  unsigned __int64 v16; // [rsp+28h] [rbp-28h]
  struct tagRECT v17; // [rsp+30h] [rbp-20h] BYREF

  RootRelativeBounds = 0;
  Root = DirectUI::Element::GetRoot(a2);
  v7 = sub_18057CAC4(Root, v6, a3);
  v8 = v7;
  if ( v7 )
  {
    v9 = (DirectUI::Element *)sub_18057D958(v7, qword_180761C70);
    if ( v9 || (v9 = (DirectUI::Element *)sub_18032DA0C(v8)) != 0LL )
    {
      v17 = 0LL;
      RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(v9, &v17);
      if ( RootRelativeBounds >= 0 )
      {
        v10 = *a3 - v17.left;
        v11 = a3[1] - v17.top;
        v14 = 0.0;
        v15 = 0.0;
        v16 = __PAIR64__(v11, v10);
        RootRelativeBounds = sub_180333904((__int64)v9, __SPAIR64__(v11, v10), (__int64)&v14);
        if ( RootRelativeBounds >= 0 )
        {
          v12 = v15 - (float)v11;
          *a3 += (int)(float)(v14 - (float)v10);
          a3[1] += (int)v12;
        }
      }
    }
  }
  return (unsigned int)RootRelativeBounds;
}
