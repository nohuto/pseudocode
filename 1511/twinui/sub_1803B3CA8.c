/*
 * XREFs of sub_1803B3CA8 @ 0x1803B3CA8
 * Callers:
 *     sub_1803AB6CC @ 0x1803AB6CC (sub_1803AB6CC.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803B36FC @ 0x1803B36FC (sub_1803B36FC.c)
 *     sub_1803B3750 @ 0x1803B3750 (sub_1803B3750.c)
 *     sub_1803B39CC @ 0x1803B39CC (sub_1803B39CC.c)
 */

__int64 __fastcall sub_1803B3CA8(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, char a5, _BYTE *a6)
{
  bool v6; // si
  bool v11; // al
  __int64 v12; // rcx
  bool v13; // dl
  __int64 v14; // rax
  __int128 v15; // xmm0
  int v16; // ebx
  __int64 v17; // rax
  char v18; // r15
  bool v19; // cl
  bool v20; // dl
  bool v21; // al
  bool v22; // zf
  DirectUI::Element *v23; // rsi
  const struct DirectUI::PropertyInfo *v24; // rax
  __int64 v25; // rcx
  int v26; // edx
  DirectUI::Element *v27; // rcx
  DirectUI::Element *v28; // rcx
  _DWORD v30[4]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+80h] [rbp+8h] BYREF
  int v32; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0;
  if ( a6 )
  {
    v6 = *a6 != *(_BYTE *)a1 && *(_BYTE *)(a1 + 1);
    v11 = *a6 && *(_QWORD *)(a1 + 8);
    *(_BYTE *)a1 = v11;
  }
  v12 = *(_QWORD *)(a1 + 8);
  v13 = a4[4] == 2;
  if ( v12 )
  {
    *(_DWORD *)(v12 + 340) = a4[5];
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) = a4[6];
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 324LL) = a4[10];
    v14 = *(_QWORD *)(a1 + 8);
    v15 = *(_OWORD *)(a3 + 56);
    *(_OWORD *)(v14 + 380) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v14 + 364) = v15;
  }
  v16 = 0;
  if ( v13 )
  {
    v17 = *(_QWORD *)a2;
    v18 = 0;
    v31 = 0;
    LODWORD(a6) = 1;
    v16 = (*(__int64 (__fastcall **)(__int64, _BYTE **))(v17 + 128))(a2, &a6);
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 144LL))(a2, &v32);
      if ( v16 >= 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 80LL))(a2, v30);
        if ( v16 >= 0 )
        {
          v19 = (_DWORD)a6 == 1 && *(_BYTE *)(a1 + 1);
          v20 = v32 == -1;
          v21 = (v30[0] & 0x100) != 0 && v32 != -1;
          if ( (v22 = (v21 | *(_BYTE *)(a1 + 2)) == 0, *(_BYTE *)(a1 + 2) |= v21, v22) && (_DWORD)a6 != 1
            || v19
            || v6
            || v20 )
          {
            v18 = 1;
            v16 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 136LL))(a2, &v31);
          }
        }
      }
    }
    *(_BYTE *)(a1 + 2) = 1;
    if ( v18 )
    {
      v23 = *(DirectUI::Element **)(a1 + 8);
      if ( v23 )
      {
        v24 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
        DirectUI::Element::RemoveLocalValue(v23, v24);
        DirectUI::Element::SetContentString(v23, (const unsigned __int16 *)&pszDefault);
        sub_1803B36FC(*(unsigned int **)(a1 + 8));
        if ( v16 >= 0 )
        {
          v25 = *(_QWORD *)(a1 + 8);
          v26 = a4[9];
          *(_DWORD *)(v25 + 328) = a4[7];
          *(_DWORD *)(v25 + 332) = v26;
          v16 = sub_1803B39CC(*(_DWORD **)(a1 + 8), (unsigned int)a6, v31, a3, (__int64)a4, a2, (_BYTE *)(a1 + 1));
          if ( v16 >= 0 )
          {
            if ( *(_BYTE *)(a1 + 1) )
            {
              v27 = *(DirectUI::Element **)(a1 + 8);
              if ( *(_BYTE *)a1 )
                sub_1803B3750(v27);
              else
                sub_1803B36FC((unsigned int *)v27);
            }
          }
        }
      }
    }
    if ( !a5 )
    {
      v28 = *(DirectUI::Element **)(a1 + 8);
      if ( v28 )
        DirectUI::Element::SetVisible(v28, 1);
    }
  }
  return (unsigned int)v16;
}
