/*
 * XREFs of sub_1803146B0 @ 0x1803146B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_180316F10 @ 0x180316F10 (sub_180316F10.c)
 *     sub_180318298 @ 0x180318298 (sub_180318298.c)
 *     sub_180330E7C @ 0x180330E7C (sub_180330E7C.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

void __fastcall sub_1803146B0(__int64 a1, char a2, unsigned __int8 a3, __int64 a4)
{
  __int64 v4; // rbx
  struct DirectUI::Element *Parent; // rax
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // rsi
  DirectUI::Element *v11; // r14
  DirectUI::Element *v12; // rax
  int Height; // edi
  int v14; // eax
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rsi
  int v19; // edi
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, __int64 *); // rbx
  int v23; // esi
  DirectUI::Element *v24; // r14
  __int64 v25; // rax
  int v26; // ebx
  int Width; // eax
  DirectUI::Element *v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rdi
  int v31; // esi
  DirectUI::Element *v32; // rsi
  int v33; // eax
  __int64 v34; // rsi
  DirectUI::Element *v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rdx
  struct HGADGET__ *DisplayNode; // rax
  bool v39; // [rsp+30h] [rbp-39h]
  __int64 v41; // [rsp+38h] [rbp-31h] BYREF
  __int64 v42; // [rsp+40h] [rbp-29h] BYREF
  DirectUI::Element *v43; // [rsp+48h] [rbp-21h]
  unsigned int v44; // [rsp+50h] [rbp-19h] BYREF
  DirectUI::Element *v45; // [rsp+58h] [rbp-11h] BYREF
  __int128 v46; // [rsp+60h] [rbp-9h] BYREF
  __int128 v47; // [rsp+70h] [rbp+7h]

  v4 = a1 - 32;
  v42 = a4;
  v41 = a4;
  if ( (int)sub_180316F10(a1 - 32) >= 0 && sub_18030546C(v4) )
  {
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 520));
    v8 = sub_180309E58((__int64)Parent);
    v9 = v8;
    if ( a2 )
    {
      v44 = 0;
      v43 = (DirectUI::Element *)sub_18030546C(v4);
      DirectUI::Element::StartDefer(v43, &v44);
      v10 = *(_QWORD *)(a1 + 216);
      v11 = *(DirectUI::Element **)(a1 + 520);
      v12 = (DirectUI::Element *)sub_18030546C(v4);
      Height = DirectUI::Element::GetHeight(v12);
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 336LL))(v10);
      DirectUI::Element::SetHeight(v11, Height - v14);
      v15 = a1 - 32;
      v16 = sub_18030546C(a1 - 32);
      if ( (int)sub_18034A1A8(v16 + 192, &v41, &v45) >= 0 )
      {
        v17 = *(_QWORD *)(a1 + 216);
        v46 = 0LL;
        v18 = v42;
        v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v17 + 216LL))(
                v17,
                v42,
                0LL,
                0LL,
                &v46);
        v39 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1) == a3;
        LODWORD(v42) = -1;
        if ( v19 >= 0 )
        {
          LOBYTE(v20) = v39;
          v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)a1 + 280LL))(
                  a1,
                  v18,
                  v20,
                  &v42);
        }
        v47 = 0LL;
        if ( v19 >= 0
          && (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 32LL))(
               *(_QWORD *)(a1 + 216),
               (unsigned int)v42,
               1LL) >= 0 )
        {
          v21 = *(_QWORD *)(a1 + 216);
          v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 224LL);
          if ( v39 )
          {
            v23 = DWORD2(v46) - v46;
            v24 = *(DirectUI::Element **)(a1 + 520);
            v25 = v22(*(_QWORD *)(a1 + 216), &v41);
            v26 = DWORD2(v47) + v23 + *(_DWORD *)(v25 + 4);
            Width = DirectUI::Element::GetWidth(v24);
            v15 = a1 - 32;
          }
          else
          {
            v28 = *(DirectUI::Element **)(a1 + 520);
            v29 = v22(v21, &v41);
            v26 = v47 - *(_DWORD *)(v29 + 4);
            Width = DirectUI::Element::GetWidth(v28);
          }
          v30 = *(_QWORD *)(a1 + 200);
          v31 = (v26 - Width) / 2;
          if ( v30 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 128LL))(v30, *(_QWORD *)(a1 + 520));
          DirectUI::Element::SetX(*(DirectUI::Element **)(a1 + 520), v31);
          v32 = *(DirectUI::Element **)(a1 + 520);
          v33 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 336LL))(*(_QWORD *)(a1 + 216));
          DirectUI::Element::SetY(v32, v33);
          v34 = *(_QWORD *)(a1 + 152);
          v35 = v45;
          if ( v34 )
          {
            v36 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v34 + 32LL))(*(_QWORD *)(a1 + 152));
            if ( (int)sub_180318298(v15, v36, &v41) >= 0 )
            {
              LOBYTE(v37) = a3 == 0;
              sub_180330E7C(v35, v37, (unsigned int)v41);
            }
          }
          if ( DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 520)) != v35 )
          {
            if ( v9 )
              sub_180330E7C(v9, 0LL, 0xFFFFFFFFLL);
            DirectUI::Element::Add(v35, *(struct DirectUI::Element **)(a1 + 520));
            DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 520));
            AddLayeredRef(DisplayNode);
          }
        }
      }
      if ( v44 )
        DirectUI::Element::EndDefer(v43, v44);
    }
    else if ( v8 )
    {
      sub_180330E7C(v8, 0LL, 0xFFFFFFFFLL);
    }
    if ( a2 != *(_BYTE *)(a1 + 1320) )
    {
      v41 = 0LL;
      sub_1802D5824(&v41, *(_QWORD *)(a1 + 520), 7 - (a2 != 0), 0LL);
      sub_1801F49F0(&v41);
    }
    *(_BYTE *)(a1 + 1320) = a2;
  }
}
