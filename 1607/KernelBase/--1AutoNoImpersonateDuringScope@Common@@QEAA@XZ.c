/*
 * XREFs of ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x1800B60DC
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008474 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x1800B6360 (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 */

void __fastcall Common::AutoNoImpersonateDuringScope::~AutoNoImpersonateDuringScope(
        Common::AutoNoImpersonateDuringScope *this)
{
  void *v1; // rdx
  void *v3; // rdx

  v1 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    Common::AutoNoImpersonateDuringScope::ChangeThreadToken(this, v1);
    Common::CloseHandleHelper(*(Common **)this, v3);
    *(_QWORD *)this = 0LL;
  }
  Common::CloseHandleHelper(*(Common **)this, v1);
}
