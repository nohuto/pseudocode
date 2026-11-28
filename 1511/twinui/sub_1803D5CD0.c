/*
 * XREFs of sub_1803D5CD0 @ 0x1803D5CD0
 * Callers:
 *     sub_1803D68A0 @ 0x1803D68A0 (sub_1803D68A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D82B4 @ 0x1803D82B4 (sub_1803D82B4.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D5CD0(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rcx
  LPVOID v4; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  if ( *a1 )
  {
    v2 = sub_1800CB590();
    if ( sub_1800C8618((__int64)v2) )
    {
      sub_1800CB590();
      sub_1803DAA18(v3, L"ModalExperienceManager remove_ClientWindowReadyForPresentationChanged.");
    }
    v8 = 0LL;
    if ( (int)sub_180140B50(a1, &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 72LL))(v8, a1[3]);
      a1[3] = 0LL;
    }
    sub_1800CA7D0(a1);
    sub_180008184(&v8);
  }
  v4 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v4) )
  {
    sub_1800CB590();
    sub_1803DAA18(v5, L"ViewInfo destructor");
  }
  v6 = (volatile signed __int32 *)a1[9];
  if ( v6 )
    sub_18011F294(v6);
  sub_1803D82B4(a1 + 7);
  sub_180008184(a1 + 6);
  sub_180008184(a1 + 1);
  return sub_1800CA7D0(a1);
}
