/*
 * XREFs of sub_1800C8E64 @ 0x1800C8E64
 * Callers:
 *     sub_1800C8F00 @ 0x1800C8F00 (sub_1800C8F00.c)
 *     sub_180492484 @ 0x180492484 (sub_180492484.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800C9B9C @ 0x1800C9B9C (sub_1800C9B9C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C8E64(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 240);
  v2 = 1;
  v9 = 1;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 32LL))(v1, &v9);
  if ( v9 > 1 )
  {
    v7 = sub_1800C9380();
    if ( sub_1800C8618(v7) )
    {
      v8 = sub_1800C9380();
      sub_1800C940C(v8, L"CProjectionManager::_ComputeScreenMode - monitor count = %d", v9);
    }
    return 3;
  }
  else
  {
    v3 = sub_1800C9B9C();
    v4 = sub_1800C9380();
    if ( sub_1800C8618(v4) )
    {
      v5 = sub_1800C9380();
      sub_1800C940C(v5, L"CProjectionManager::_ComputeScreenMode - current screen mode = %d", v3);
    }
    if ( v3 == 2 )
      return 2;
  }
  return v2;
}
