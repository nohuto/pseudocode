/*
 * XREFs of sub_18032C008 @ 0x18032C008
 * Callers:
 *     sub_180329C04 @ 0x180329C04 (sub_180329C04.c)
 *     sub_18032A8C0 @ 0x18032A8C0 (sub_18032A8C0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18032C008(__int64 a1)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (unsigned int)(LoadStringW(
                        (HINSTANCE)&_ImageBase,
                        (*(_DWORD *)(*(_QWORD *)(a1 + 288) + 396LL) != 4) + 4133,
                        Buffer,
                        260)
                    - 1) <= 0x103 )
    return DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 288), (const unsigned __int16 *)Buffer);
  else
    return -2147024774;
}
