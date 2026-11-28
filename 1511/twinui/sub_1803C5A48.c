/*
 * XREFs of sub_1803C5A48 @ 0x1803C5A48
 * Callers:
 *     sub_1803C3480 @ 0x1803C3480 (sub_1803C3480.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000B678 @ 0x18000B678 (sub_18000B678.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180132E3C @ 0x180132E3C (sub_180132E3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DEB1C @ 0x1801DEB1C (sub_1801DEB1C.c)
 *     sub_1801DEB70 @ 0x1801DEB70 (sub_1801DEB70.c)
 *     sub_1801E0CD4 @ 0x1801E0CD4 (sub_1801E0CD4.c)
 *     sub_18028CB7C @ 0x18028CB7C (sub_18028CB7C.c)
 *     sub_1803C4F7C @ 0x1803C4F7C (sub_1803C4F7C.c)
 */

__int64 __fastcall sub_1803C5A48(__int64 a1)
{
  struct _TP_TIMER *v2; // rdx
  struct _TP_TIMER *v3; // rdx
  struct _TP_TIMER *v4; // rdx
  struct _TP_TIMER *v5; // rdx
  __int64 result; // rax
  __int64 v7; // rdi

  *(_QWORD *)a1 = off_1806066B8;
  *(_QWORD *)(a1 + 16) = off_1806035C0;
  *(_QWORD *)(a1 + 24) = off_180605160;
  *(_QWORD *)(a1 + 32) = off_180607760;
  *(_QWORD *)(a1 + 40) = off_180606A38;
  sub_18000B678(a1, 0);
  sub_1801DEB70(a1);
  sub_1801DEB1C(a1);
  sub_180132E3C((void **)(a1 + 1008));
  sub_1803C4F7C((_QWORD *)(a1 + 960));
  WindowsDeleteString(*(HSTRING *)(a1 + 952));
  *(_QWORD *)(a1 + 952) = 0LL;
  sub_18028CB7C((_TP_TIMER **)(a1 + 920), v2);
  sub_18028CB7C((_TP_TIMER **)(a1 + 912), v3);
  sub_18028CB7C((_TP_TIMER **)(a1 + 904), v4);
  sub_18028CB7C((_TP_TIMER **)(a1 + 896), v5);
  sub_1801E0CD4((_QWORD *)(a1 + 576));
  sub_18005B08C(a1 + 256);
  sub_1800CA7D0((__int64 *)(a1 + 240));
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_1800CA7D0((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_1800CA7D0((__int64 *)(a1 + 80));
  result = sub_1800CA7D0((__int64 *)(a1 + 72));
  *(_DWORD *)(a1 + 52) = -1073741823;
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
