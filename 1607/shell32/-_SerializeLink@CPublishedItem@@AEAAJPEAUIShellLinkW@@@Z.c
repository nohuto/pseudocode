/*
 * XREFs of ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x180494620
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180492460 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x180492A10 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SerializeLinkToText @ 0x180451A48 (SerializeLinkToText.c)
 */

__int64 __fastcall CPublishedItem::_SerializeLink(CPublishedItem *this, struct IShellLinkW *a2)
{
  int v3; // edi
  __int64 *v4; // rcx
  HLOCAL v5; // rbx
  __int64 v6; // rax
  __int16 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+22h] [rbp-26h]
  int v10; // [rsp+32h] [rbp-16h]
  __int16 v11; // [rsp+36h] [rbp-12h]
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF

  v3 = SerializeLinkToText(a2, &hMem);
  if ( v3 >= 0 )
  {
    v4 = (__int64 *)*((_QWORD *)this + 5);
    v5 = hMem;
    v9 = 0uLL;
    v10 = 0;
    v11 = 0;
    v8 = 31;
    v6 = *v4;
    *(_QWORD *)((char *)&v9 + 6) = hMem;
    v3 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int16 *))(v6 + 32))(v4, L"serializedLink", &v8);
    LocalFree(v5);
  }
  return (unsigned int)v3;
}
