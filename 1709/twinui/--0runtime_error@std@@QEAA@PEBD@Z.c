/*
 * XREFs of ??0runtime_error@std@@QEAA@PEBD@Z @ 0x18024E7E4
 * Callers:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18024E5B8 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::runtime_error::runtime_error(std::runtime_error *this, const char *_Message)
{
  const char *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = _Message;
  exception::exception(this, &v3);
  this->__vftable = (std::runtime_error_vtbl *)std::runtime_error::`vftable';
}
