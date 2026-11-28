/*
 * XREFs of ?GetUIObject@DevicesCharmUISession@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1804DD4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall DevicesCharmUISession::GetUIObject(DevicesCharmUISession *this, struct IUnknown **a2)
{
  struct IUnknown **v2; // rbx
  struct IUnknown *v4; // rax

  *a2 = 0LL;
  v2 = (struct IUnknown **)((char *)this + 64);
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)this + 8);
  v4 = *v2;
  *a2 = *v2;
  return v4 == 0LL ? 0x8000FFFF : 0;
}
