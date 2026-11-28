/*
 * XREFs of sub_1803AFB30 @ 0x1803AFB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_1803ADF98 @ 0x1803ADF98 (sub_1803ADF98.c)
 *     sub_1803AEE68 @ 0x1803AEE68 (sub_1803AEE68.c)
 *     sub_1803B04AC @ 0x1803B04AC (sub_1803B04AC.c)
 *     sub_1803B0698 @ 0x1803B0698 (sub_1803B0698.c)
 *     sub_1803B06F0 @ 0x1803B06F0 (sub_1803B06F0.c)
 *     sub_1803B07A8 @ 0x1803B07A8 (sub_1803B07A8.c)
 *     sub_1803B0828 @ 0x1803B0828 (sub_1803B0828.c)
 *     sub_1803B0A88 @ 0x1803B0A88 (sub_1803B0A88.c)
 *     sub_1803B0D28 @ 0x1803B0D28 (sub_1803B0D28.c)
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 *     sub_1803C1690 @ 0x1803C1690 (sub_1803C1690.c)
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 */

__int64 __fastcall sub_1803AFB30(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *), int a3)
{
  __int64 (__fastcall **v3)(_QWORD, _DWORD *, __int64 *); // rax
  int v6; // edi
  __int64 v7; // rdi
  __int64 v8; // rsi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned int v11; // r8d
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rbx
  unsigned int v15; // ecx
  __int128 v16; // xmm0
  unsigned int v17; // ecx
  __int128 v18; // xmm0
  __int128 v19; // xmm0
  unsigned int v20; // eax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  char v27; // r12
  bool v28; // bl
  int v29; // eax
  int v30; // eax
  bool v31; // bl
  bool v32; // al
  unsigned __int16 v33; // ax
  struct DirectUI::Element *v34; // rax
  int v36; // [rsp+28h] [rbp-E0h]
  __int64 v37; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v38; // [rsp+50h] [rbp-B8h]
  unsigned int v39; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v40; // [rsp+68h] [rbp-A0h] BYREF
  int v41; // [rsp+78h] [rbp-90h]
  unsigned int v42; // [rsp+80h] [rbp-88h]
  int v43; // [rsp+84h] [rbp-84h]
  __int64 v44; // [rsp+88h] [rbp-80h]
  __int64 v45; // [rsp+90h] [rbp-78h]
  _DWORD v46[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v47; // [rsp+A0h] [rbp-68h]
  __int128 v48; // [rsp+C0h] [rbp-48h]
  unsigned int v49; // [rsp+D0h] [rbp-38h]
  unsigned int v50; // [rsp+D4h] [rbp-34h]
  __int64 v51; // [rsp+D8h] [rbp-30h]
  __int128 v52; // [rsp+F8h] [rbp-10h]
  unsigned int v53; // [rsp+108h] [rbp+0h]
  unsigned int v54; // [rsp+10Ch] [rbp+4h]
  __int64 v55; // [rsp+110h] [rbp+8h]
  char v56; // [rsp+150h] [rbp+48h] BYREF

  v3 = *a2;
  v37 = 0LL;
  v6 = (*v3)(a2, dword_1806219A8, &v37);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 64LL))(v37, a1 + 224);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 136));
      v7 = v37;
      *(_QWORD *)(a1 + 136) = 0LL;
      CoTaskMemFree(0LL);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a1 + 136);
      if ( v6 >= 0 )
      {
        v8 = v37;
        sub_180008184((__int64 *)(a1 + 144));
        v6 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)v8 + 32LL))(
               v8,
               &stru_180612478,
               a1 + 144);
        if ( v6 >= 0 )
        {
          v41 = 0;
          v43 = 0xFFFFFF;
          v40 = 0LL;
          v44 = 0xFFFFFFLL;
          v42 = 100;
          v45 = 0LL;
          v6 = sub_1803AAE18(v37, (__int64)&v40);
          if ( v6 < 0 )
            goto LABEL_36;
          DirectUI::Element::SetForegroundColor((DirectUI::Element *)(a1 - 360), HIDWORD(v44));
          sub_180398778(*(_DWORD *)(a1 + 224), 0, v42, 0, 0, 0, (__int64)v46);
          v6 = sub_18057D5F4(a1 - 360, v46[0], v46[1]);
          if ( v6 < 0 )
            goto LABEL_36;
          v9 = StrToID(L"ListTileDisplayName");
          Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 360), v9);
          *(_DWORD *)(a1 + 216) = v45;
          *(_DWORD *)(a1 + 220) = v42;
          DirectUI::Element::GetKeyWithin((DirectUI::Element *)(a1 - 360));
          sub_1803B06F0(a1 - 360);
          v11 = v42;
          v12 = v41;
          v38 = v48;
          *(_OWORD *)(a1 + 256) = v48;
          v13 = sub_180398428(v12, 0, v11, a3, v36);
          v14 = v37;
          v38 = v52;
          v15 = v53;
          *(_OWORD *)(a1 + 276) = v47;
          *(_DWORD *)(a1 + 272) = v13;
          v16 = v38;
          *(_QWORD *)&v38 = __PAIR64__(v54, v15);
          *((_QWORD *)&v38 + 1) = v55;
          v17 = v49;
          *(_OWORD *)(a1 + 296) = v16;
          *(_DWORD *)(a1 + 292) = v13;
          v18 = v38;
          *(_QWORD *)&v38 = __PAIR64__(v50, v17);
          *((_QWORD *)&v38 + 1) = v51;
          *(_OWORD *)(a1 + 316) = v18;
          *(_DWORD *)(a1 + 312) = v13;
          v19 = v38;
          *(_DWORD *)(a1 + 332) = v13;
          *(_DWORD *)(a1 + 352) = v13;
          *(_OWORD *)(a1 + 336) = v19;
          v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 80LL))(v14, &v39);
          if ( v6 >= 0 )
            v6 = sub_1803B0A88(a1 - 360, &v40, v39);
          if ( *(_DWORD *)(a1 + 216) )
          {
            v20 = sub_180140BA4(0xDCu);
            DirectUI::Element::SetForegroundColor(Descendent, v20);
          }
          if ( v6 < 0 )
            goto LABEL_36;
          v21 = StrToID(L"Logo");
          v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 360), v21);
          v23 = sub_1803ADF98((__int64)v22);
          v6 = sub_1803B4FEC(v23, v37, (unsigned int)v46, (unsigned int)&v40, 0, 0LL);
          if ( v6 < 0 )
            goto LABEL_36;
          v24 = a1 - 360;
          if ( (v39 & 0x10000) != 0 )
          {
            v25 = sub_1803B04AC(v24, &pszDefault, &v40, v37);
          }
          else
          {
            v6 = sub_1803B04AC(v24, *((_QWORD *)&v40 + 1), &v40, v37);
            if ( v6 < 0 )
              goto LABEL_36;
            v6 = DirectUI::Element::SetID((DirectUI::Element *)(a1 - 360), (const unsigned __int16 *)v40);
            if ( v6 >= 0 )
            {
              v6 = DirectUI::Element::SetAccName(
                     (DirectUI::Element *)(a1 - 360),
                     *((const unsigned __int16 **)&v40 + 1));
              if ( v6 >= 0 )
                v6 = sub_1803B0828(a1 - 360, &v40);
            }
            if ( v6 < 0 )
              goto LABEL_36;
            v26 = *(_QWORD *)(a1 + 192);
            v27 = 0;
            v28 = *(_QWORD *)(a1 + 408) != 0LL;
            v56 = 0;
            v29 = sub_1803C1690((int)a1 + 408, v26, v37, (unsigned int)&v40, a1 + 296, a1 + 316, (__int64)sub_1803B1310);
            v6 = v29;
            if ( *(_QWORD *)(a1 + 408) || v28 )
            {
              v27 = 1;
              v56 = 1;
            }
            if ( v29 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 80LL))(v37, a1 + 384);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 192LL))(v37, a1 + 388);
                if ( v6 >= 0 )
                {
                  sub_1803B07A8(a1 - 360);
                  v30 = sub_1803B0D28(
                          (int)a1 - 360,
                          (unsigned int)&v40,
                          (unsigned int)&v39,
                          (unsigned int)v46,
                          (__int64)&v56);
                  v27 = v56;
                  v6 = v30;
                }
              }
            }
            if ( v27 )
              *(_BYTE *)(a1 + 395) = 0;
            if ( v6 < 0 )
              goto LABEL_36;
            v31 = *(_QWORD *)(a1 + 408) != 0LL;
            v32 = sub_1803AEE68((DirectUI::Element **)(a1 + 424));
            if ( v31 || v32 )
              *(_DWORD *)(a1 + 268) = *(_DWORD *)(a1 + 300);
            v33 = StrToID(L"ListTileDisplayName");
            v34 = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 360), v33);
            if ( !v34 )
              goto LABEL_36;
            v25 = sub_1803B0698(a1 - 360, v34, a1 + 256);
          }
          v6 = v25;
LABEL_36:
          sub_18039A90C((LPVOID *)&v40);
        }
      }
    }
  }
  sub_180008184(&v37);
  return (unsigned int)v6;
}
