/*
 * XREFs of ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x1803E8110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x1803E7E24 (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1805745D8 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::GestureDetected(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  struct DirectUI::Element *TopLevel; // rax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  tagPOINT Points[2]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)&Points[0].x = 0LL;
  *a6 = 1;
  TopLevel = DirectUI::Element::GetTopLevel(*(DirectUI::Element **)(a1 + 24));
  DUI_GetElementScreenBounds(TopLevel, Points);
  v9 = 0;
  LODWORD(v11) = a5 - Points[0].x;
  HIDWORD(v11) = HIDWORD(a5) - Points[0].y;
  if ( a2 <= 11 )
  {
    if ( a2 == 11 )
    {
LABEL_8:
      *(_BYTE *)(a1 + 32) = 1;
      goto LABEL_9;
    }
    if ( a2 )
    {
      if ( a2 != 7 )
      {
        if ( a2 != 8 )
        {
          if ( a2 != 9 )
          {
LABEL_7:
            *a6 = 0;
            return;
          }
          goto LABEL_19;
        }
        goto LABEL_17;
      }
      goto LABEL_8;
    }
LABEL_16:
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 16) + 192LL))(a1 - 16, v11);
    return;
  }
  if ( a2 > 13 )
  {
    if ( a2 == 14 )
    {
LABEL_19:
      if ( *(_BYTE *)(a1 + 33) )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 16) + 184LL))(a1 - 16, a1 + 44, 0LL);
      goto LABEL_18;
    }
    if ( a2 == 15 )
    {
LABEL_17:
      CRearrangeBehavior::CancelActiveRearrange((CRearrangeBehavior *)(a1 - 16));
LABEL_18:
      *(_BYTE *)(a1 + 32) = 0;
      return;
    }
    if ( (unsigned int)(a2 - 16) > 1 )
      goto LABEL_7;
    goto LABEL_16;
  }
LABEL_9:
  if ( !CRearrangeBehavior::s_fIsAnyOtherRearrangeActive )
  {
    if ( a2 == 13 )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = 3LL;
      if ( a2 != 12 )
        v9 = 3;
    }
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD, __int64))(*(_QWORD *)(a1 - 16) + 160LL))(a1 - 16, &v11, v9, v10);
  }
}
