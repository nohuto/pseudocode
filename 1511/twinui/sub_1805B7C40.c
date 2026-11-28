/*
 * XREFs of sub_1805B7C40 @ 0x1805B7C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B0E04 @ 0x1805B0E04 (sub_1805B0E04.c)
 */

__int64 __fastcall sub_1805B7C40(__int64 a1)
{
  signed int ActivationFactory; // esi
  __int64 *v2; // r14
  HSTRING v4; // rbx
  HWND Ancestor; // r12
  signed __int32 LastError; // eax
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  HWND hwnd; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF

  ActivationFactory = 0;
  v2 = (__int64 *)(a1 + 448);
  if ( !*(_QWORD *)(a1 + 448) )
  {
    v11 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.ApplicationModel.DataTransfer.DataTransferManager",
           0x39u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v4 = string;
    sub_180008184((__int64 *)&v11);
    ActivationFactory = RoGetActivationFactory(v4, &unk_18061F340, &v11);
    if ( ActivationFactory >= 0 )
    {
      v10 = 0LL;
      sub_180008184(&v10);
      ActivationFactory = (**v11)(v11, &unk_1806DBF90, &v10);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 72) + 320LL))(
                              *(_QWORD *)(a1 + 72),
                              &hwnd);
        if ( ActivationFactory >= 0 )
        {
          Ancestor = GetAncestor(hwnd, 2u);
          if ( Ancestor )
            goto LABEL_11;
          LastError = GetLastError();
          ActivationFactory = LastError;
          if ( LastError > 0 )
            ActivationFactory = (unsigned __int16)LastError | 0x80070000;
          if ( ActivationFactory >= 0 )
          {
LABEL_11:
            v7 = v10;
            sub_180008184(v2);
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, HWND, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(
                                  v7,
                                  Ancestor,
                                  &unk_1806A8190,
                                  v2);
            if ( ActivationFactory >= 0 )
            {
              sub_1805B0E04(&v13, a1 - 8);
              v8 = v13;
              if ( v13 )
              {
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v2 + 48LL))(
                                      *v2,
                                      v13,
                                      a1 + 456);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              }
              else
              {
                ActivationFactory = -2147024882;
              }
            }
          }
        }
      }
      sub_180008184(&v10);
    }
    sub_180008184((__int64 *)&v11);
  }
  return (unsigned int)ActivationFactory;
}
