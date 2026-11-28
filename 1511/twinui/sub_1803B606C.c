/*
 * XREFs of sub_1803B606C @ 0x1803B606C
 * Callers:
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803772EC @ 0x1803772EC (sub_1803772EC.c)
 *     sub_1803B5340 @ 0x1803B5340 (sub_1803B5340.c)
 *     sub_1803B5D38 @ 0x1803B5D38 (sub_1803B5D38.c)
 *     sub_1803B5FA0 @ 0x1803B5FA0 (sub_1803B5FA0.c)
 */

__int64 __fastcall sub_1803B606C(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int *v4; // r15
  int v9; // edi
  int v10; // eax
  bool v11; // bl
  __int64 v12; // rdx
  __int64 v13; // r8
  struct HGADGET__ *DisplayNode; // rax
  int v15; // eax
  const struct DirectUI::PropertyInfo *v16; // rax
  int v17; // ecx
  struct DirectUI::Value *v19; // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+38h] [rbp-8h]
  int v21; // [rsp+80h] [rbp+40h] BYREF
  struct ISharedBitmap *v22; // [rsp+88h] [rbp+48h] BYREF

  *(_BYTE *)(a1 + 208) = 0;
  v4 = (int *)(a1 + 212);
  *(_BYTE *)(a1 + 210) = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 212);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, a1 + 220);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 80LL))(a2, &v21);
      if ( v9 >= 0 )
      {
        v22 = 0LL;
        sub_180008184((__int64 *)&v22);
        v10 = (*(__int64 (__fastcall **)(__int64, struct ISharedBitmap **))(*(_QWORD *)a2 + 120LL))(a2, &v22);
        v9 = v10;
        if ( v10 < 0 )
        {
          if ( v10 == -2147483638 )
          {
            if ( (v21 & 4) != 0 )
              *(_BYTE *)(a1 + 208) = 1;
            v9 = 0;
          }
        }
        else
        {
          if ( (v21 & 0x20000) != 0 )
          {
            *(_BYTE *)(a1 + 210) = 1;
            sub_180008184((__int64 *)(a1 + 288));
            sub_180007414(&v22);
            *(_QWORD *)(a1 + 288) = v22;
          }
          else
          {
            v11 = *v4 != 3 && *v4 > 0 && *v4 < 6;
            if ( sub_1803B5D38(a1) && v11 )
            {
              v9 = sub_1803B5340((DirectUI::Element *)a1, v12, v13, a2, (__int64)v22);
              if ( v9 >= 0 )
              {
                *(_BYTE *)(a1 + 208) = 1;
                DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
                InvalidateGadget(DisplayNode);
              }
            }
            if ( !*(_BYTE *)(a1 + 208) )
            {
              v15 = a3[8] - a3[6];
              v19 = 0LL;
              LODWORD(v20) = v15;
              HIDWORD(v20) = a3[9] - a3[7];
              v9 = sub_1803772EC(v22, v20, 0xFFu, &v19);
              if ( v9 >= 0 )
              {
                v16 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
                v9 = DirectUI::Element::SetValue((DirectUI::Element *)a1, v16, 1, v19);
              }
              sub_18021A9A4(&v19);
            }
          }
          sub_1803B5FA0((DirectUI::Element *)a1);
        }
        sub_180008184((__int64 *)&v22);
        if ( v9 >= 0 )
        {
          v17 = *v4;
          if ( (unsigned int)(*v4 - 2) <= 1 && !*(_DWORD *)(a1 + 216) && *(_DWORD *)(a4 + 40) )
          {
            if ( v17 == 2 )
            {
              *(_DWORD *)(a1 + 224) = *(_DWORD *)(a4 + 32);
            }
            else if ( v17 == 3 )
            {
              DirectUI::Element::SetBackgroundColor((DirectUI::Element *)a1, *(_DWORD *)(a4 + 32));
            }
          }
          if ( (unsigned int)(*v4 - 4) <= 1 || *(_DWORD *)(a1 + 216) )
            return (unsigned int)DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
        }
      }
    }
  }
  return (unsigned int)v9;
}
