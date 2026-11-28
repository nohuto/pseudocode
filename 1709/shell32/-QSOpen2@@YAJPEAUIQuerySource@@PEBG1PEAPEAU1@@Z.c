/*
 * XREFs of ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z @ 0x180015C58
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800A4A70 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x180085934 (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QSOpen2(
        struct IQuerySource *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-228h] BYREF

  _PathAppend(L"shell", a3, v7, (unsigned __int64)a4);
  return (*(__int64 (__fastcall **)(struct IQuerySource *, unsigned __int16 *, struct IQuerySource **))(*(_QWORD *)a1 + 80LL))(
           a1,
           v7,
           a4);
}
