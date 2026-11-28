/*
 * XREFs of sub_1803BDA98 @ 0x1803BDA98
 * Callers:
 *     sub_1803BB2B8 @ 0x1803BB2B8 (sub_1803BB2B8.c)
 *     sub_1803BEB2C @ 0x1803BEB2C (sub_1803BEB2C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803BBE3C @ 0x1803BBE3C (sub_1803BBE3C.c)
 *     sub_1803BECB0 @ 0x1803BECB0 (sub_1803BECB0.c)
 *     sub_1803BF8F8 @ 0x1803BF8F8 (sub_1803BF8F8.c)
 */

void __fastcall sub_1803BDA98(__int64 a1, char a2)
{
  char v4; // si
  unsigned int v5; // eax
  int v6; // ecx
  __int64 v7; // r14
  int v8; // eax
  int v9; // eax
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-20h] BYREF
  LONG plRet; // [rsp+80h] [rbp+30h] BYREF
  int v12; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0;
  if ( !(unsigned __int8)sub_1803BF8F8(a1) )
  {
    sub_1803BBE3C(a1);
    return;
  }
  v5 = *(_DWORD *)(a1 + 832);
  if ( v5 <= 7 )
  {
    v6 = 164;
    if ( _bittest(&v6, v5) )
    {
      plRet = 0;
      if ( !a2 )
        goto LABEL_15;
      *(_DWORD *)(a1 + 836) &= ~4u;
      v7 = *(_QWORD *)(a1 + 744);
      propvarIn.vt = 0;
      if ( v7 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v7 + 24LL))(
               v7,
               0LL,
               &unk_1806A64C0,
               &propvarIn,
               &v12) >= 0
          && v12 == 1 )
        {
          plRet = 0;
          if ( propvarIn.vt )
          {
            if ( PropVariantToInt32(&propvarIn, &plRet) >= 0 && (plRet & 1) != 0 )
              *(_DWORD *)(a1 + 836) |= 4u;
          }
        }
      }
      PropVariantClear(&propvarIn);
      v4 = plRet;
      if ( (plRet & 4) == 0 || *(_DWORD *)(a1 + 832) == 7 )
LABEL_15:
        *(_DWORD *)(a1 + 836) |= 0x10u;
      v8 = *(_DWORD *)(a1 + 832);
      if ( v8 == 2 )
      {
        v9 = 4 - ((v4 & 4) != 0);
      }
      else
      {
        if ( v8 != 5 )
        {
          if ( v8 == 7 )
            *(_DWORD *)(a1 + 832) = 8;
          goto LABEL_23;
        }
        v9 = (v4 & 4) != 0 ? 6 : 8;
      }
      *(_DWORD *)(a1 + 832) = v9;
LABEL_23:
      if ( (*(_BYTE *)(a1 + 836) & 0x10) != 0 )
        sub_1803BBE3C(a1);
    }
  }
  sub_1803BECB0(a1);
}
