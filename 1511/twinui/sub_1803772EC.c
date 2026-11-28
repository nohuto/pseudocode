/*
 * XREFs of sub_1803772EC @ 0x1803772EC
 * Callers:
 *     sub_1803B3F54 @ 0x1803B3F54 (sub_1803B3F54.c)
 *     sub_1803B606C @ 0x1803B606C (sub_1803B606C.c)
 *     sub_1803B74EC @ 0x1803B74EC (sub_1803B74EC.c)
 *     sub_1803BE110 @ 0x1803BE110 (sub_1803BE110.c)
 *     sub_1803BEE0C @ 0x1803BEE0C (sub_1803BEE0C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803778C0 @ 0x1803778C0 (sub_1803778C0.c)
 */

__int64 __fastcall sub_1803772EC(struct ISharedBitmap *a1, __int64 a2, unsigned __int8 a3, struct DirectUI::Value **a4)
{
  struct ISharedBitmapVtbl *lpVtbl; // rax
  __int64 result; // rax
  unsigned __int8 v9; // dl
  struct DirectUI::Value *Graphic; // rax
  unsigned __int8 v11; // dl
  HBITMAP v12[2]; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h]
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = a2;
  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v15 = 0LL;
  result = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64 *))lpVtbl->GetSize)(a1, &v15);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(struct ISharedBitmap *, int *))a1->lpVtbl->GetFormat)(a1, &v13);
    if ( (int)result >= 0 )
    {
      if ( v13 == 2 )
      {
        if ( v15 == v14 )
        {
          v9 = 2;
LABEL_6:
          Graphic = DirectUI::Value::CreateGraphic(a1, v9, a3);
LABEL_14:
          *a4 = Graphic;
          return *a4 == 0LL ? 0x80004005 : 0;
        }
        if ( (int)sub_1803778C0(a1, v14, v12) >= 0 )
        {
          v11 = 2;
LABEL_13:
          Graphic = DirectUI::Value::CreateGraphic(v12[0], v11, a3, 0, 0, 0);
          goto LABEL_14;
        }
      }
      else
      {
        if ( v15 == v14 )
        {
          v9 = a3 != 0xFF;
          goto LABEL_6;
        }
        if ( (int)sub_1803778C0(a1, v14, v12) >= 0 )
        {
          v11 = 1;
          goto LABEL_13;
        }
      }
      return *a4 == 0LL ? 0x80004005 : 0;
    }
  }
  return result;
}
