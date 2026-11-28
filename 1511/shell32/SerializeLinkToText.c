/*
 * XREFs of SerializeLinkToText @ 0x180433010
 * Callers:
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x180480BFC (-_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     BinaryToText @ 0x18051F66C (BinaryToText.c)
 */

__int64 __fastcall SerializeLinkToText(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _QWORD *a2)
{
  HRESULT v3; // esi
  IStream *v4; // r14
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3 = (**a1)(a1, &GUID_00000109_0000_0000_c000_000000000046, &v7);
  if ( v3 >= 0 )
  {
    v4 = SHCreateMemStream(0LL, 0);
    if ( v4 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v7 + 48LL))(v7, v4, 1LL);
      if ( v3 >= 0 )
      {
        v3 = IStream_Reset(v4);
        if ( v3 >= 0 )
        {
          v3 = IStream_Size(v4, &pui);
          if ( v3 >= 0 )
          {
            if ( pui.QuadPart <= 0xFFFFFFFF )
              v3 = BinaryToText(v5, v4, pui.LowPart, a2);
            else
              v3 = -2147024362;
          }
        }
      }
      ((void (__fastcall *)(IStream *))v4->lpVtbl->Release)(v4);
    }
    else
    {
      v3 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
