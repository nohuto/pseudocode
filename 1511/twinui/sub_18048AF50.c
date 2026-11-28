/*
 * XREFs of sub_18048AF50 @ 0x18048AF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18057CDEC @ 0x18057CDEC (sub_18057CDEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18048AF50(
        __int64 a1,
        DirectUI::Element *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  struct DirectUI::Layout *Layout; // rax
  __int64 *v11; // rax
  __int64 v12; // rcx
  const struct tagSIZE *MinSize; // rdi
  int v14; // ebx
  int v15; // r14d
  int v16; // eax
  float v17; // xmm0_4
  int v18; // ebx
  int v19; // eax
  float v20; // xmm0_4
  int v21; // eax
  int v22; // ebx
  int v23; // r14d
  int v24; // eax
  float v25; // xmm0_4
  int v26; // ecx
  int v27; // ebx
  int v28; // eax
  int cy; // eax
  int v30; // eax
  struct DirectUI::Value *v32; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Value *v33[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v34; // [rsp+48h] [rbp-18h] BYREF
  __int64 v35; // [rsp+90h] [rbp+30h] BYREF

  v33[1] = (struct DirectUI::Value *)-2LL;
  v33[0] = 0LL;
  Layout = DirectUI::Element::GetLayout(a2, v33);
  if ( Layout )
    v11 = (__int64 *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, __int64 *, DirectUI::Element *, _QWORD, unsigned int, __int64))(*(_QWORD *)Layout + 8LL))(
                       Layout,
                       &v35,
                       a2,
                       a3,
                       a4,
                       a5);
  else
    v11 = (__int64 *)(*(__int64 (__fastcall **)(DirectUI::Element *, __int64 *, _QWORD, _QWORD, __int64))(*(_QWORD *)a2 + 120LL))(
                       a2,
                       &v35,
                       a3,
                       a4,
                       a5);
  v35 = *v11;
  v34 = 0LL;
  sub_18057CDEC(a2, &v34);
  v32 = 0LL;
  MinSize = DirectUI::Element::GetMinSize(a2, &v32);
  v14 = *(_DWORD *)(a1 + 16);
  if ( v14 >= 0 )
  {
    v15 = v34 + DWORD2(v34);
    v16 = sub_18004C034(v12, 0);
    v17 = floorf((float)((float)v14 * (float)((float)v16 / 100.0)) + 0.5);
    v12 = (unsigned int)v35;
    if ( (int)v35 >= (int)v17 - v15 )
    {
      v18 = *(_DWORD *)(a1 + 16);
      v19 = sub_18004C034((unsigned int)v35, 0);
      v20 = floorf((float)((float)v18 * (float)((float)v19 / 100.0)) + 0.5);
      v12 = (unsigned int)((int)v20 - v15);
      LODWORD(v35) = (int)v20 - v15;
    }
    if ( MinSize->cx > 0 )
    {
      v21 = MinSize->cx - v15;
      if ( (int)v12 <= v21 )
        v12 = (unsigned int)v21;
      LODWORD(v35) = v12;
    }
  }
  v22 = *(_DWORD *)(a1 + 20);
  if ( v22 >= 0 )
  {
    v23 = DWORD1(v34) + HIDWORD(v34);
    v24 = sub_18004C034(v12, 0);
    v25 = floorf((float)((float)v22 * (float)((float)v24 / 100.0)) + 0.5);
    v26 = HIDWORD(v35);
    if ( SHIDWORD(v35) >= (int)v25 - v23 )
    {
      v27 = *(_DWORD *)(a1 + 20);
      v28 = sub_18004C034(HIDWORD(v35), 0);
      v26 = (int)floorf((float)((float)v27 * (float)((float)v28 / 100.0)) + 0.5) - v23;
      HIDWORD(v35) = v26;
    }
    cy = MinSize->cy;
    if ( cy > 0 )
    {
      v30 = cy - v23;
      if ( v26 <= v30 )
        v26 = v30;
      HIDWORD(v35) = v26;
    }
  }
  *a6 = v35;
  sub_18021A9A4(&v32);
  sub_18021A9A4(v33);
  return 0LL;
}
