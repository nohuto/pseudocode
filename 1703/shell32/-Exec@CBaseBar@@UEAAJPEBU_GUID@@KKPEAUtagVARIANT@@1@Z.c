/*
 * XREFs of ?Exec@CBaseBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18049E8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::Exec(
        CBaseBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
}
