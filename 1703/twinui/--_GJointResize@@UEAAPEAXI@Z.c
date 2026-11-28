/*
 * XREFs of ??_GJointResize@@UEAAPEAXI@Z @ 0x1802D4990
 * Callers:
 *     ??_EJointResize@@WBA@EAAPEAXI@Z @ 0x180131490 (--_EJointResize@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1JointResize@@UEAA@XZ @ 0x1802D4558 (--1JointResize@@UEAA@XZ.c)
 */

JointResize *__fastcall JointResize::`scalar deleting destructor'(JointResize *this, char a2)
{
  JointResize::~JointResize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
