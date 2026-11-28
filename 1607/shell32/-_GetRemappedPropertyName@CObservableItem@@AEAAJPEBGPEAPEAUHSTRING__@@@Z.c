/*
 * XREFs of ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1803F999C
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803F9B2C (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803FA788 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1802AAE64 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CObservableItem::_GetRemappedPropertyName(
        CObservableItem *this,
        const unsigned __int16 *a2,
        HSTRING *a3)
{
  HSTRING v3; // rbx
  __int64 v5; // rdi
  HSTRING_HEADER *v7; // rax
  int v8; // edi
  HSTRING_HEADER v10; // [rsp+30h] [rbp-40h] BYREF
  const unsigned __int16 *v11; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v12[8]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v13; // [rsp+60h] [rbp-10h] BYREF

  v3 = 0LL;
  v11 = a2;
  *a3 = 0LL;
  v5 = *((_QWORD *)this + 23);
  v12[0] = 0;
  v13 = 0LL;
  if ( !v5
    || (WindowsDeleteString(0LL),
        v13 = 0LL,
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, &v11),
        v8 = (*(__int64 (__fastcall **)(__int64, CObservableItem *, PVOID, _BYTE *, HSTRING *))(*(_QWORD *)v5 + 48LL))(
               v5,
               this,
               v7[1].Reserved.Reserved1,
               v12,
               &v13),
        v8 < 0)
    || !v12[0] )
  {
    v8 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((Microsoft::WRL::Wrappers::HString *)&v13, &v11);
  }
  if ( v8 < 0 )
  {
    v3 = v13;
  }
  else
  {
    *a3 = v13;
    v13 = 0LL;
  }
  WindowsDeleteString(v3);
  return (unsigned int)v8;
}
