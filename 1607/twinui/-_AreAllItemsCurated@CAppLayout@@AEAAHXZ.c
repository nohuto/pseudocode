/*
 * XREFs of ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x1805AF31C
 * Callers:
 *     ?IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x1805AEFF0 (-IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x180055160 (-VerifyLayout@CAppLayout@@UEAAJXZ.c)
 *     ?_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555E8 (-_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::_AreAllItemsCurated(CAppLayout *this)
{
  unsigned int v2; // ebx
  int ItemCountOfType; // ebp
  int v4; // esi
  int v5; // ebx
  const struct LAYOUT_ENVIRONMENT_DETAILS *v6; // rdx
  enum DEVICE_SCALE_FACTOR v7; // r8d
  int v8; // eax
  unsigned __int64 v9; // r15
  int v10; // eax
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebp
  __int64 v13; // rax
  int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int128 v18; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  if ( (int)CAppLayout::VerifyLayout((CAppLayout *)((char *)this + 32)) >= 0 )
  {
    ItemCountOfType = CAppLayout::_GetItemCountOfType((__int64)this, 1);
    v4 = CAppLayout::_GetItemCountOfType((__int64)this, 4);
    v5 = CAppLayout::_GetItemCountOfType((__int64)this, 2);
    v8 = ImmersiveApplicationLayout::ComputeGutterWidth((CAppLayout *)((char *)this + 56), v6, v7);
    v9 = *((_QWORD *)this + 13);
    v10 = v5 * v8;
    v11 = 0LL;
    v2 = 1;
    v12 = (*((_DWORD *)this + 16) - v10 - *((_DWORD *)this + 14)) / (unsigned int)(v4 + ItemCountOfType);
    while ( v11 < v9 )
    {
      if ( !v2 )
        break;
      v13 = *((_QWORD *)this + 12);
      v18 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v13 + 8 * v11) + 48LL))(
        *(_QWORD *)(v13 + 8 * v11),
        0LL,
        &v18);
      v14 = DWORD2(v18) - v18;
      v15 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v11);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15) != 1 )
      {
        v16 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v11);
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16) != 4 )
          continue;
      }
      if ( v14 != v12 && v14 != v12 + 1 )
        v2 = 0;
      ++v11;
    }
  }
  return v2;
}
