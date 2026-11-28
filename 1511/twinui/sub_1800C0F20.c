/*
 * XREFs of sub_1800C0F20 @ 0x1800C0F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C0FC4 @ 0x1800C0FC4 (sub_1800C0FC4.c)
 *     sub_18012F038 @ 0x18012F038 (sub_18012F038.c)
 *     sub_180145D28 @ 0x180145D28 (sub_180145D28.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180156904 @ 0x180156904 (sub_180156904.c)
 */

__int64 __fastcall sub_1800C0F20(__int64 a1)
{
  __int64 v2; // rbx
  HRESULT v3; // edi
  void *v4; // rax

  v2 = 0LL;
  v3 = sub_1800C0FC4(a1 - 24);
  if ( v3 >= 0 )
  {
    if ( !*(_BYTE *)(a1 + 16) && (unsigned __int8)sub_180156904() )
    {
      v3 = OleInitialize(0LL);
      *(_BYTE *)(a1 + 16) = v3 >= 0;
    }
    if ( v3 >= 0 && !*(_QWORD *)(a1 + 24) )
    {
      v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v4 )
        v2 = sub_18012F038(v4);
      sub_180145D28(a1 + 24);
      *(_QWORD *)(a1 + 24) = v2;
      return v2 == 0 ? 0x8007000E : 0;
    }
  }
  return (unsigned int)v3;
}
