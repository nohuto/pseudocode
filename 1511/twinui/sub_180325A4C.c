/*
 * XREFs of sub_180325A4C @ 0x180325A4C
 * Callers:
 *     sub_180327528 @ 0x180327528 (sub_180327528.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180325554 @ 0x180325554 (sub_180325554.c)
 *     sub_180326850 @ 0x180326850 (sub_180326850.c)
 *     sub_180336988 @ 0x180336988 (sub_180336988.c)
 *     sub_1803372EC @ 0x1803372EC (sub_1803372EC.c)
 *     sub_1803378E4 @ 0x1803378E4 (sub_1803378E4.c)
 *     sub_180337990 @ 0x180337990 (sub_180337990.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 *     sub_18057CF28 @ 0x18057CF28 (sub_18057CF28.c)
 */

__int64 __fastcall sub_180325A4C(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5, __int64 a6, _DWORD *a7)
{
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v10; // xmm6_4
  int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 *v16; // rdi
  __int64 *v17; // rbx
  bool IsRTL; // al
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rdi
  __int64 v22; // rdi
  int *v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  int v26; // ebx
  int Width; // eax
  __int64 v28; // rdx
  __int64 v29; // rsi
  int v30; // edi
  DirectUI::Element *v32; // [rsp+48h] [rbp-61h] BYREF
  __int64 v33; // [rsp+50h] [rbp-59h] BYREF
  __int64 v34; // [rsp+58h] [rbp-51h] BYREF
  DirectUI::Element *v35; // [rsp+60h] [rbp-49h] BYREF
  int v36; // [rsp+68h] [rbp-41h] BYREF
  DirectUI::Element *v37; // [rsp+70h] [rbp-39h]
  unsigned int v38; // [rsp+78h] [rbp-31h] BYREF
  LPVOID pv[4]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v40[40]; // [rsp+A0h] [rbp-9h] BYREF

  v10 = v7;
  v12 = sub_180325554(a1, a2, a3, &v32);
  if ( v12 >= 0 )
  {
    sub_1804A20A8(a1 + 56, v32);
    v14 = *(_QWORD *)(a1 + 160);
    v34 = 0LL;
    v12 = v14 ? (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, &v34) : -2147467259;
    if ( v12 < 0 )
      goto LABEL_40;
    v15 = *(_QWORD *)(a1 + 160);
    v33 = 0LL;
    v12 = v15 ? (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 72LL))(v15, &v33) : -2147467259;
    if ( v12 < 0 )
      goto LABEL_40;
    v12 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 160) + 80LL))(*(_QWORD *)(a1 + 160), &v36);
    if ( v12 < 0 )
      goto LABEL_40;
    if ( (int)v33 <= 0 || (v16 = &v33, SHIDWORD(v33) <= 0) )
      v16 = 0LL;
    if ( (int)v34 <= 0 || (v17 = &v34, SHIDWORD(v34) <= 0) )
      v17 = 0LL;
    IsRTL = DirectUI::Element::IsRTL(*(DirectUI::Element **)(a1 + 104));
    v12 = sub_1803372EC(*(_QWORD *)(a1 + 64), IsRTL, a4, a6, (__int64)v17, (__int64)v16, v36);
    if ( v12 < 0 )
      goto LABEL_40;
    v19 = *(_QWORD *)(a1 + 160);
    memset(pv, 0, sizeof(pv));
    if ( v19 )
      v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v19 + 24LL))(v19, pv);
    else
      v12 = -2147467259;
    if ( v12 >= 0 )
    {
      v37 = *(DirectUI::Element **)(a1 + 136);
      v38 = 0;
      DirectUI::Element::StartDefer(v37, &v38);
      v12 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 136), *(struct DirectUI::Element **)(a1 + 64));
      if ( v12 >= 0 )
      {
        v12 = sub_180336988(*(_QWORD *)(a1 + 64), pv);
        if ( v12 >= 0 )
        {
          if ( !*(_BYTE *)(a1 + 82) || a5 == -1 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 96LL))(*(_QWORD *)(a1 + 88)) )
            {
              v21 = *(_QWORD *)(a1 + 88);
              v32 = 0LL;
              v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 64LL))(v21);
              (*(void (__fastcall **)(__int64, DirectUI::Element **, _QWORD))(*(_QWORD *)v22 + 240LL))(v22, &v32, 0LL);
              v23 = (int *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 88) + 32LL))(
                             *(_QWORD *)(a1 + 88),
                             v40);
              v10 = (float)(v7 - (float)*v23) + (float)SHIDWORD(v32);
            }
            v24 = *(_QWORD *)(a1 + 160);
            LODWORD(v32) = (int)v10;
            HIDWORD(v32) = (int)v8;
            v20 = (*(__int64 (__fastcall **)(__int64, LPVOID *, DirectUI::Element **, DirectUI::Element **))(*(_QWORD *)v24 + 40LL))(
                    v24,
                    pv,
                    &v32,
                    &v35);
          }
          else
          {
            v20 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, _QWORD, DirectUI::Element **))(**(_QWORD **)(a1 + 160)
                                                                                            + 48LL))(
                    *(_QWORD *)(a1 + 160),
                    pv,
                    a5,
                    &v35);
          }
          v25 = *(_QWORD *)(a1 + 64);
          if ( v20 < 0 )
          {
            v12 = sub_180337990(v25, 0LL);
          }
          else
          {
            v12 = sub_1803378E4(v25, v35);
            v26 = sub_18057CF28(v35, 1LL);
            Width = DirectUI::Element::GetWidth(v35);
            v28 = (unsigned int)(Width >> 31);
            LODWORD(v28) = Width % 2;
            *a7 = v26 + Width / 2;
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 96LL))(
                   *(_QWORD *)(a1 + 88),
                   v28) )
            {
              v29 = *(_QWORD *)(a1 + 88);
              v30 = *a7 - DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 64));
              *a7 = v30 + *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v29 + 32LL))(v29, v40);
            }
            a7[1] = (int)v8;
          }
        }
      }
      v13 = v38;
      if ( v38 )
        DirectUI::Element::EndDefer(v37, v38);
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    if ( v12 < 0 )
    {
LABEL_40:
      LOBYTE(v13) = 1;
      sub_180326850(a1, v13);
    }
  }
  return (unsigned int)v12;
}
