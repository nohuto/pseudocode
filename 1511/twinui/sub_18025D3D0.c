/*
 * XREFs of sub_18025D3D0 @ 0x18025D3D0
 * Callers:
 *     sub_18025C5F0 @ 0x18025C5F0 (sub_18025C5F0.c)
 *     sub_18025C844 @ 0x18025C844 (sub_18025C844.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025BC98 @ 0x18025BC98 (sub_18025BC98.c)
 */

__int64 __fastcall sub_18025D3D0(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rdx
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = (__int64 *)(a1 + 80);
  v6 = 0LL;
  v5 = 0;
  if ( *(_QWORD *)(a1 + 80) )
  {
    sub_180008184(&v6);
    if ( (int)sub_18025BC98(v1, v2, &v6) >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, &v5);
    }
  }
  v3 = v5;
  sub_180008184(&v6);
  return v3;
}
